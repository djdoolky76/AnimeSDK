#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MOAGINBAIAO;
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KJDLIFCLPMD_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1B84FE00)
#define KJDLIFCLPMD_DKCCBAJMKLC_OFFSET UNITYSDK_OFFSET(0x1B84FD00)
#define KJDLIFCLPMD_HCIMBOIIIDM_OFFSET UNITYSDK_OFFSET(0x1B84F8B0)
#define KJDLIFCLPMD_HLLHOGEJKAP_OFFSET UNITYSDK_OFFSET(0x1B850360)
#define KJDLIFCLPMD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B84F820)

inline static constexpr unsigned int KJDLIFCLPMD_TypeDefinitionIndex = 81606;

class KJDLIFCLPMD : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_OPGPDMHMDKD()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(KJDLIFCLPMD_TypeDefinitionIndex)->GetStaticField(0x4B440);
	}
	static ::MOAGINBAIAO** StaticGet_CGMEJEACIEE()
	{
		return (::MOAGINBAIAO**)Il2CppClass::FromTypeDefinitionIndex(KJDLIFCLPMD_TypeDefinitionIndex)->GetStaticField(0x4B448);
	}
	static ::System::Boolean* StaticGet_BELOGCLBLIJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KJDLIFCLPMD_TypeDefinitionIndex)->GetStaticField(0x12610);
	}
	static ::System::Boolean* StaticGet_DKJMCAELDNI()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KJDLIFCLPMD_TypeDefinitionIndex)->GetStaticField(0x12611);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJDLIFCLPMD__CCTOR_OFFSET))();
	}

	static ::System::Void HCIMBOIIIDM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJDLIFCLPMD_HCIMBOIIIDM_OFFSET))();
	}

	static ::System::Void DKCCBAJMKLC(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::System::EventArgs*))((::PBYTE)hIl2Cpp + KJDLIFCLPMD_DKCCBAJMKLC_OFFSET))(OOFOCBNMLHG);
	}

	static ::System::Void CBKLCIHLEOA(::System::Int32 NLNMPJOJNGE, ::System::Int32 LODGKPNOLLI, ::System::Int32 KIODLJAFLGO)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KJDLIFCLPMD_CBKLCIHLEOA_OFFSET))(NLNMPJOJNGE, LODGKPNOLLI, KIODLJAFLGO);
	}

	static ::System::Int32 HLLHOGEJKAP(::System::Int32 LODGKPNOLLI)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + KJDLIFCLPMD_HLLHOGEJKAP_OFFSET))(LODGKPNOLLI);
	}
};
