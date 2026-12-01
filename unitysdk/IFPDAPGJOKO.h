#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IFPDAPGJOKO_EIFBDBMDMAJ_OFFSET UNITYSDK_OFFSET(0x18B4B6A0)
#define IFPDAPGJOKO_JLNEOOOFAPC_OFFSET UNITYSDK_OFFSET(0x18B4B240)
#define IFPDAPGJOKO_JMFDFPIGJHH_OFFSET UNITYSDK_OFFSET(0x18B4AFD0)
#define IFPDAPGJOKO_KKDMEHFHLBD_OFFSET UNITYSDK_OFFSET(0x18B4B530)
#define IFPDAPGJOKO_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x18B4ADD0)
#define IFPDAPGJOKO__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B4ACA0)

inline static constexpr unsigned int IFPDAPGJOKO_TypeDefinitionIndex = 62742;

class IFPDAPGJOKO : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_PPJDCCGOBAM()
	{
		return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(IFPDAPGJOKO_TypeDefinitionIndex)->GetStaticField(0x54100);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>** StaticGet_FBAGFHIEKCH()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(IFPDAPGJOKO_TypeDefinitionIndex)->GetStaticField(0x54108);
	}
	static ::System::Object** StaticGet_PBILLHMFIFC()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IFPDAPGJOKO_TypeDefinitionIndex)->GetStaticField(0x54110);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFPDAPGJOKO__CCTOR_OFFSET))();
	}

	static ::System::String* LKFGEHPMPCB(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + IFPDAPGJOKO_LKFGEHPMPCB_OFFSET))(NPEBDKCKMOI);
	}

	static ::System::Int32 JMFDFPIGJHH(::System::UInt32 IGMCOLDCNOD, ::System::UInt32 MEBOHOCMPEK, ::Il2CppArray<::System::String*>* IJCHCEMGGAB)
	{
		return ((::System::Int32(*)(::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + IFPDAPGJOKO_JMFDFPIGJHH_OFFSET))(IGMCOLDCNOD, MEBOHOCMPEK, IJCHCEMGGAB);
	}

	static ::System::UInt32 JLNEOOOFAPC(::System::String* HNKPIJBBEMN)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + IFPDAPGJOKO_JLNEOOOFAPC_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::UInt32 KKDMEHFHLBD()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + IFPDAPGJOKO_KKDMEHFHLBD_OFFSET))();
	}

	static ::System::Boolean EIFBDBMDMAJ(::System::UInt32 NPEBDKCKMOI, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + IFPDAPGJOKO_EIFBDBMDMAJ_OFFSET))(NPEBDKCKMOI, HNKPIJBBEMN);
	}
};
