#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ConfigEntityJoystickOrder;
class DFLGFJKMJCF;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DKDBMGHLKDO_BKECHBIFBNF_OFFSET UNITYSDK_OFFSET(0x19313FF0)
#define DKDBMGHLKDO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x19313D50)
#define DKDBMGHLKDO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x19313C40)
#define DKDBMGHLKDO_OPLJMLHPCOI_OFFSET UNITYSDK_OFFSET(0x193141F0)
#define DKDBMGHLKDO__CCTOR_OFFSET UNITYSDK_OFFSET(0x19313AD0)

inline static constexpr unsigned int DKDBMGHLKDO_TypeDefinitionIndex = 43085;

class DKDBMGHLKDO : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::ConfigEntityJoystickOrder*>** StaticGet_JGHAAPJFKIP()
	{
		return (::System::Collections::Generic::List_1<::ConfigEntityJoystickOrder*>**)Il2CppClass::FromTypeDefinitionIndex(DKDBMGHLKDO_TypeDefinitionIndex)->GetStaticField(0x33150);
	}
	static ::System::Collections::Generic::Dictionary_2<::ConfigEntityJoystickOrder*, ::System::Int32>** StaticGet_CPANALIALOM()
	{
		return (::System::Collections::Generic::Dictionary_2<::ConfigEntityJoystickOrder*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DKDBMGHLKDO_TypeDefinitionIndex)->GetStaticField(0x33158);
	}
	static ::System::Collections::Generic::List_1<::ConfigEntityJoystickOrder*>** StaticGet_MDHBKFLEFDB()
	{
		return (::System::Collections::Generic::List_1<::ConfigEntityJoystickOrder*>**)Il2CppClass::FromTypeDefinitionIndex(DKDBMGHLKDO_TypeDefinitionIndex)->GetStaticField(0x33160);
	}
	static ::System::Int32* StaticGet_IIMMLJGCOFF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DKDBMGHLKDO_TypeDefinitionIndex)->GetStaticField(0xAF40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DKDBMGHLKDO__CCTOR_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DKDBMGHLKDO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Int32 BKECHBIFBNF()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DKDBMGHLKDO_BKECHBIFBNF_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::ConfigEntityJoystickOrder*>* OPLJMLHPCOI(::DFLGFJKMJCF* NGLDBGELLKB, ::System::Int32 MBPICJJIBBK)
	{
		return ((::System::Collections::Generic::List_1<::ConfigEntityJoystickOrder*>*(*)(::DFLGFJKMJCF*, ::System::Int32))((::PBYTE)hIl2Cpp + DKDBMGHLKDO_OPLJMLHPCOI_OFFSET))(NGLDBGELLKB, MBPICJJIBBK);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DKDBMGHLKDO_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
