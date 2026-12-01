#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGIIMDMNECM.h"
#include "unitysdk/OOLCFEGNIHO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DCOOAHOFCAE_FPADFJJBOEK.h"
#include "unitysdk/DCOOAHOFCAE_JIELHLGAMAH.h"

class DCOOAHOFCAE_BHIEAGOBNGE;
class NEHLNMAHOPM;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define DCOOAHOFCAE_AILLPBKDBOO_1_OFFSET UNITYSDK_OFFSET(0x17AED550)
#define DCOOAHOFCAE_AILLPBKDBOO_OFFSET UNITYSDK_OFFSET(0x17AED540)
#define DCOOAHOFCAE_APHNKNHBIMN_OFFSET UNITYSDK_OFFSET(0x17AED530)
#define DCOOAHOFCAE_BLCJOGNJICO_OFFSET UNITYSDK_OFFSET(0x17AED570)
#define DCOOAHOFCAE_CCPFIDPJJKP_OFFSET UNITYSDK_OFFSET(0x17AED560)
#define DCOOAHOFCAE_ENNEDPFKOJP_OFFSET UNITYSDK_OFFSET(0x17AED580)
#define DCOOAHOFCAE__CCTOR_OFFSET UNITYSDK_OFFSET(0x17AED3C0)

inline static constexpr unsigned int DCOOAHOFCAE_TypeDefinitionIndex = 13166;

class DCOOAHOFCAE : public ::System::Object
{
public:
	static ::System::String** StaticGet_KHOGLBBAKDM()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DCOOAHOFCAE_TypeDefinitionIndex)->GetStaticField(0x7650);
	}
	static ::System::Collections::Generic::Stack_1<::System::Object*>** StaticGet_JKONHKHPNHP()
	{
		return (::System::Collections::Generic::Stack_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DCOOAHOFCAE_TypeDefinitionIndex)->GetStaticField(0x7658);
	}
	static ::System::String** StaticGet_EMMHCNDNAFF()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DCOOAHOFCAE_TypeDefinitionIndex)->GetStaticField(0x7660);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Int32>** StaticGet_BCGKMDGKBDI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DCOOAHOFCAE_TypeDefinitionIndex)->GetStaticField(0x7668);
	}
	static ::System::Int32* StaticGet_AHPHAHECKOD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DCOOAHOFCAE_TypeDefinitionIndex)->GetStaticField(0x3E00);
	}
	static ::System::Double* StaticGet_HBFCNAEGEFH()
	{
		return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(DCOOAHOFCAE_TypeDefinitionIndex)->GetStaticField(0x3E08);
	}
	static ::System::Int32* StaticGet_AIINBGHCBMM()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DCOOAHOFCAE_TypeDefinitionIndex)->GetStaticField(0x3E10);
	}
	static ::System::Int32* StaticGet_OFOLHNFOEBD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DCOOAHOFCAE_TypeDefinitionIndex)->GetStaticField(0x3E14);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCOOAHOFCAE__CCTOR_OFFSET))();
	}

	static ::DCOOAHOFCAE_FPADFJJBOEK APHNKNHBIMN(::OOLCFEGNIHO PFAJIJLOCEI)
	{
		return ((::DCOOAHOFCAE_FPADFJJBOEK(*)(::OOLCFEGNIHO))((::PBYTE)hIl2Cpp + DCOOAHOFCAE_APHNKNHBIMN_OFFSET))(PFAJIJLOCEI);
	}

	static ::DCOOAHOFCAE_FPADFJJBOEK AILLPBKDBOO(::System::Collections::Generic::List_1<::System::Type*>* GBIEFMPMCNN)
	{
		return ((::DCOOAHOFCAE_FPADFJJBOEK(*)(::System::Collections::Generic::List_1<::System::Type*>*))((::PBYTE)hIl2Cpp + DCOOAHOFCAE_AILLPBKDBOO_OFFSET))(GBIEFMPMCNN);
	}

	static ::DCOOAHOFCAE_FPADFJJBOEK AILLPBKDBOO_1(::System::Type* FLMBHOFPEPN)
	{
		return ((::DCOOAHOFCAE_FPADFJJBOEK(*)(::System::Type*))((::PBYTE)hIl2Cpp + DCOOAHOFCAE_AILLPBKDBOO_1_OFFSET))(FLMBHOFPEPN);
	}

	static ::DCOOAHOFCAE_FPADFJJBOEK CCPFIDPJJKP(::OGIIMDMNECM PFAJIJLOCEI)
	{
		return ((::DCOOAHOFCAE_FPADFJJBOEK(*)(::OGIIMDMNECM))((::PBYTE)hIl2Cpp + DCOOAHOFCAE_CCPFIDPJJKP_OFFSET))(PFAJIJLOCEI);
	}

	static ::System::Void BLCJOGNJICO(::DCOOAHOFCAE_BHIEAGOBNGE* OEPKJEENNNP)
	{
		return ((::System::Void(*)(::DCOOAHOFCAE_BHIEAGOBNGE*))((::PBYTE)hIl2Cpp + DCOOAHOFCAE_BLCJOGNJICO_OFFSET))(OEPKJEENNNP);
	}

	static ::DCOOAHOFCAE_JIELHLGAMAH ENNEDPFKOJP(::NEHLNMAHOPM* DCBKODBLKJL)
	{
		return ((::DCOOAHOFCAE_JIELHLGAMAH(*)(::NEHLNMAHOPM*))((::PBYTE)hIl2Cpp + DCOOAHOFCAE_ENNEDPFKOJP_OFFSET))(DCBKODBLKJL);
	}
};
