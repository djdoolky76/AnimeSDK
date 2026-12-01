#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIDHHAKMHHP;
class FJCMNGGAHHP;
class KPDFCENFPGP;
class LEDKIBPIAPN_INJOAPDJMGG;
class LEDKIBPIAPN_NPNKKHKELMH;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEDKIBPIAPN_CMBGLOLCFKH_OFFSET UNITYSDK_OFFSET(0x13F30A70)
#define LEDKIBPIAPN_DBONMLICPAL_OFFSET UNITYSDK_OFFSET(0x13F30920)
#define LEDKIBPIAPN_JKBKFPKDKBC_1_OFFSET UNITYSDK_OFFSET(0x13F307E0)
#define LEDKIBPIAPN_JKBKFPKDKBC_OFFSET UNITYSDK_OFFSET(0x13F304D0)
#define LEDKIBPIAPN_JLHOKNNMACC_1_OFFSET UNITYSDK_OFFSET(0x13F30380)
#define LEDKIBPIAPN_JLHOKNNMACC_OFFSET UNITYSDK_OFFSET(0x13F30220)
#define LEDKIBPIAPN_LCKKFAIJPEJ_OFFSET UNITYSDK_OFFSET(0x13F30630)
#define LEDKIBPIAPN__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F30210)

inline static constexpr unsigned int LEDKIBPIAPN_TypeDefinitionIndex = 69690;

class LEDKIBPIAPN : public ::System::Object
{
public:
	static ::LEDKIBPIAPN_NPNKKHKELMH** StaticGet_JJEEPFGOKAG()
	{
		return (::LEDKIBPIAPN_NPNKKHKELMH**)Il2CppClass::FromTypeDefinitionIndex(LEDKIBPIAPN_TypeDefinitionIndex)->GetStaticField(0x4C2D0);
	}
	static ::LEDKIBPIAPN_INJOAPDJMGG** StaticGet_BDHIPLAOIOC()
	{
		return (::LEDKIBPIAPN_INJOAPDJMGG**)Il2CppClass::FromTypeDefinitionIndex(LEDKIBPIAPN_TypeDefinitionIndex)->GetStaticField(0x4C2D8);
	}
	static ::System::Boolean* StaticGet_OBJLMKJJPHD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LEDKIBPIAPN_TypeDefinitionIndex)->GetStaticField(0x129E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEDKIBPIAPN__CCTOR_OFFSET))();
	}

	static ::System::Void JLHOKNNMACC(::System::Int32 NLNMPJOJNGE, ::KPDFCENFPGP* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Int32, ::KPDFCENFPGP*))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_JLHOKNNMACC_OFFSET))(NLNMPJOJNGE, FBOBPCBMJCP);
	}

	static ::System::Void JLHOKNNMACC_1(::System::String* DBGODLAFBDF, ::System::Action_1<::System::Int32>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_JLHOKNNMACC_1_OFFSET))(DBGODLAFBDF, FBOBPCBMJCP);
	}

	static ::System::Void JKBKFPKDKBC(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_JKBKFPKDKBC_OFFSET))(NLNMPJOJNGE);
	}

	static ::FJCMNGGAHHP* LCKKFAIJPEJ(::System::Int32 NLNMPJOJNGE)
	{
		return ((::FJCMNGGAHHP*(*)(::System::Int32))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_LCKKFAIJPEJ_OFFSET))(NLNMPJOJNGE);
	}

	static ::System::Void JKBKFPKDKBC_1(::System::String* DBGODLAFBDF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_JKBKFPKDKBC_1_OFFSET))(DBGODLAFBDF);
	}

	static ::System::Collections::Generic::List_1<::EIDHHAKMHHP*>* DBONMLICPAL()
	{
		return ((::System::Collections::Generic::List_1<::EIDHHAKMHHP*>*(*)())((::PBYTE)hIl2Cpp + LEDKIBPIAPN_DBONMLICPAL_OFFSET))();
	}

	static ::System::Boolean CMBGLOLCFKH(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + LEDKIBPIAPN_CMBGLOLCFKH_OFFSET))(NLNMPJOJNGE);
	}
};
