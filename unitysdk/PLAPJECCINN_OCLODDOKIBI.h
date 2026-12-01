#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PLAPJECCINN_OCLODDOKIBI_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1E1744C0)
#define PLAPJECCINN_OCLODDOKIBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E1744B0)

inline static constexpr unsigned int PLAPJECCINN_OCLODDOKIBI_TypeDefinitionIndex = 79982;

class PLAPJECCINN_OCLODDOKIBI : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::String* BEPHKLCCNAF; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLAPJECCINN_OCLODDOKIBI__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLAPJECCINN_OCLODDOKIBI_EPOHBLMEBHH_OFFSET))(this);
	}
};
