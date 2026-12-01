#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDMJIPBJIDN_CGCDNMGJFML_OFFSET UNITYSDK_OFFSET(0x132621B0)
#define DDMJIPBJIDN_DILIJIFPMKC_OFFSET UNITYSDK_OFFSET(0x13261AE0)
#define DDMJIPBJIDN_ELJJFOLEGNL_OFFSET UNITYSDK_OFFSET(0x13262710)
#define DDMJIPBJIDN_IBMFCNGOCKG_OFFSET UNITYSDK_OFFSET(0x13262610)
#define DDMJIPBJIDN_JMDEBJLGGFP_OFFSET UNITYSDK_OFFSET(0x13261BD0)
#define DDMJIPBJIDN_KCBLCNNCCPD_OFFSET UNITYSDK_OFFSET(0x13261900)
#define DDMJIPBJIDN_MLCNDPMFPGI_OFFSET UNITYSDK_OFFSET(0x13261FC0)
#define DDMJIPBJIDN_MNCEIBEPKCK_OFFSET UNITYSDK_OFFSET(0x132620C0)

inline static constexpr unsigned int DDMJIPBJIDN_TypeDefinitionIndex = 49928;

class DDMJIPBJIDN : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>** StaticGet_BBHELGNADDA()
	{
		return (::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(DDMJIPBJIDN_TypeDefinitionIndex)->GetStaticField(0x3D810);
	}
	static ::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>** StaticGet_KHGOGDHBOEE()
	{
		return (::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(DDMJIPBJIDN_TypeDefinitionIndex)->GetStaticField(0x3D818);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_APCFNGPPJIC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DDMJIPBJIDN_TypeDefinitionIndex)->GetStaticField(0x3D820);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_CLJNHGMLJEO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DDMJIPBJIDN_TypeDefinitionIndex)->GetStaticField(0x3D828);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_LKBKAIOFFFI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DDMJIPBJIDN_TypeDefinitionIndex)->GetStaticField(0x3D830);
	}

	static ::System::Void KCBLCNNCCPD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DDMJIPBJIDN_KCBLCNNCCPD_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* DILIJIFPMKC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + DDMJIPBJIDN_DILIJIFPMKC_OFFSET))();
	}

	static ::System::String* JMDEBJLGGFP(::System::String* GDNBCIDDGGF, ::System::UInt32 AHOJCPDOOCH)
	{
		return ((::System::String*(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + DDMJIPBJIDN_JMDEBJLGGFP_OFFSET))(GDNBCIDDGGF, AHOJCPDOOCH);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* MNCEIBEPKCK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + DDMJIPBJIDN_MNCEIBEPKCK_OFFSET))();
	}

	static ::System::String* CGCDNMGJFML(::System::String* LPNKCAAIGEL, ::System::UInt32 AHOJCPDOOCH)
	{
		return ((::System::String*(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + DDMJIPBJIDN_CGCDNMGJFML_OFFSET))(LPNKCAAIGEL, AHOJCPDOOCH);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* ELJJFOLEGNL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + DDMJIPBJIDN_ELJJFOLEGNL_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* MLCNDPMFPGI()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*(*)())((::PBYTE)hIl2Cpp + DDMJIPBJIDN_MLCNDPMFPGI_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* IBMFCNGOCKG()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*(*)())((::PBYTE)hIl2Cpp + DDMJIPBJIDN_IBMFCNGOCKG_OFFSET))();
	}
};
