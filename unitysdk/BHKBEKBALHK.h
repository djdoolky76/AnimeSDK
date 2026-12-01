#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFCPCLAICO.h"
#include "unitysdk/OCDPPFHBIOP.h"
#include "unitysdk/OKBEEEHMOMF.h"
#include "unitysdk/System/Object.h"

class JPFJDMBPGNP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define BHKBEKBALHK_DACFBNGKDIM_1_OFFSET UNITYSDK_OFFSET(0x13ABEDF0)
#define BHKBEKBALHK_DACFBNGKDIM_OFFSET UNITYSDK_OFFSET(0x13ABE840)
#define BHKBEKBALHK__CCTOR_OFFSET UNITYSDK_OFFSET(0x13ABE260)

inline static constexpr unsigned int BHKBEKBALHK_TypeDefinitionIndex = 77060;

class BHKBEKBALHK : public ::System::Object
{
public:
	static ::JPFJDMBPGNP** StaticGet_DPDCMLMMCEN()
	{
		return (::JPFJDMBPGNP**)Il2CppClass::FromTypeDefinitionIndex(BHKBEKBALHK_TypeDefinitionIndex)->GetStaticField(0x51900);
	}
	static ::System::String** StaticGet_EPBJLLHIICP()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BHKBEKBALHK_TypeDefinitionIndex)->GetStaticField(0x51908);
	}
	static ::System::Collections::Generic::Dictionary_2<::OCDPPFHBIOP, ::System::String*>** StaticGet_PFNDKMAHAPC()
	{
		return (::System::Collections::Generic::Dictionary_2<::OCDPPFHBIOP, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BHKBEKBALHK_TypeDefinitionIndex)->GetStaticField(0x51910);
	}
	static ::System::Collections::Generic::Dictionary_2<::GDFCPCLAICO, ::System::String*>** StaticGet_CDMCPHFFGHP()
	{
		return (::System::Collections::Generic::Dictionary_2<::GDFCPCLAICO, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BHKBEKBALHK_TypeDefinitionIndex)->GetStaticField(0x51918);
	}
	static ::System::String** StaticGet_CEJCBPDGMCB()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BHKBEKBALHK_TypeDefinitionIndex)->GetStaticField(0x51920);
	}
	static ::System::String** StaticGet_LOHJNIPCEKI()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BHKBEKBALHK_TypeDefinitionIndex)->GetStaticField(0x51928);
	}
	static ::System::Collections::Generic::Dictionary_2<::OKBEEEHMOMF, ::System::String*>** StaticGet_PMGELDPDAJP()
	{
		return (::System::Collections::Generic::Dictionary_2<::OKBEEEHMOMF, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BHKBEKBALHK_TypeDefinitionIndex)->GetStaticField(0x51930);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BHKBEKBALHK__CCTOR_OFFSET))();
	}

	static ::System::String* DACFBNGKDIM(::System::String* DDBCJJAHCAP, ::System::String* CENNNACFNDL, ::System::Collections::Generic::IEnumerable_1<::System::String*>* GIEIGFHHOFD)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + BHKBEKBALHK_DACFBNGKDIM_OFFSET))(DDBCJJAHCAP, CENNNACFNDL, GIEIGFHHOFD);
	}

	static ::System::String* DACFBNGKDIM_1(::System::String* DDBCJJAHCAP, ::System::String* CENNNACFNDL, ::System::Collections::Generic::IEnumerable_1<::System::Int32>* CAAPJIOCDAJ)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + BHKBEKBALHK_DACFBNGKDIM_1_OFFSET))(DDBCJJAHCAP, CENNNACFNDL, CAAPJIOCDAJ);
	}
};
