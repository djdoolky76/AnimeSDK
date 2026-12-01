#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigOnGoingTypeDurationData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BDGCILEDMNM_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13AA8F40)
#define BDGCILEDMNM_CJFIDGPGJKC_OFFSET UNITYSDK_OFFSET(0x13AA9430)
#define BDGCILEDMNM_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13AA9720)
#define BDGCILEDMNM__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA8F30)

inline static constexpr unsigned int BDGCILEDMNM_TypeDefinitionIndex = 86084;

class BDGCILEDMNM : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigOnGoingTypeDurationData** StaticGet_HBJOMBHDEDL()
	{
		return (::MoleMole::Config::ConfigOnGoingTypeDurationData**)Il2CppClass::FromTypeDefinitionIndex(BDGCILEDMNM_TypeDefinitionIndex)->GetStaticField(0x53C00);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDGCILEDMNM__CTOR_OFFSET))(this);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BDGCILEDMNM_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void CJFIDGPGJKC(::System::Int32& MAEFJOCELFB, ::System::Int32& FDBJKCMOICO)
	{
		return ((::System::Void(*)(::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + BDGCILEDMNM_CJFIDGPGJKC_OFFSET))(MAEFJOCELFB, FDBJKCMOICO);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + BDGCILEDMNM_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
