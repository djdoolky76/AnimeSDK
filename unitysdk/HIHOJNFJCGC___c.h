#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigTimelineCamera; }
namespace System { template <typename T> class Func_1; }

#define HIHOJNFJCGC___C_CPNKFGGNFMK_OFFSET UNITYSDK_OFFSET(0x13A58FE0)
#define HIHOJNFJCGC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A58F90)
#define HIHOJNFJCGC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A58FD0)

inline static constexpr unsigned int HIHOJNFJCGC___c_TypeDefinitionIndex = 95592;

class HIHOJNFJCGC___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::ConfigTimelineCamera*>** StaticGet___9__3_0()
	{
		return (::System::Func_1<::MoleMole::ConfigTimelineCamera*>**)Il2CppClass::FromTypeDefinitionIndex(HIHOJNFJCGC___c_TypeDefinitionIndex)->GetStaticField(0x412A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HIHOJNFJCGC___c_TypeDefinitionIndex)->GetStaticField(0x412A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIHOJNFJCGC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHOJNFJCGC___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigTimelineCamera* CPNKFGGNFMK()
	{
		return ((::MoleMole::ConfigTimelineCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHOJNFJCGC___C_CPNKFGGNFMK_OFFSET))(this);
	}
};
