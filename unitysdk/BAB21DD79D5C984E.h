#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialQueryConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class TutorialIdSelector; }

#define BAB21DD79D5C984E_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xD182980)
#define BAB21DD79D5C984E_E2B1C6C1AE07CD1B_OFFSET UNITYSDK_OFFSET(0xD182400)
#define BAB21DD79D5C984E_EA6BA80C06C50214_OFFSET UNITYSDK_OFFSET(0xD182360)
#define BAB21DD79D5C984E_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xD182970)
#define BAB21DD79D5C984E__CTOR_OFFSET UNITYSDK_OFFSET(0xD1828E0)

inline static constexpr unsigned int BAB21DD79D5C984E_TypeDefinitionIndex = 17507;

class BAB21DD79D5C984E : public ::miHoYo::HYG::Tutorial::TutorialQueryConditionBase
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialIdSelector*>* F2ADE7643E8DDD46; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAB21DD79D5C984E__CTOR_OFFSET))(this);
	}

	::System::Boolean EA6BA80C06C50214()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BAB21DD79D5C984E_EA6BA80C06C50214_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BAB21DD79D5C984E_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Boolean E2B1C6C1AE07CD1B(::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialIdSelector*>* F2ADE7643E8DDD46)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::TutorialIdSelector*>*))((::PBYTE)hIl2Cpp + BAB21DD79D5C984E_E2B1C6C1AE07CD1B_OFFSET))(F2ADE7643E8DDD46);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BAB21DD79D5C984E_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
