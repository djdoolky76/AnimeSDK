#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFFOAFNIALA.h"
#include "unitysdk/System/Object.h"

namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PNOCMHJIHLF_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1E18D5F0)
#define PNOCMHJIHLF_DKCCBAJMKLC_OFFSET UNITYSDK_OFFSET(0x1E18D840)
#define PNOCMHJIHLF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E18D560)

inline static constexpr unsigned int PNOCMHJIHLF_TypeDefinitionIndex = 42329;

class PNOCMHJIHLF : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_OPGPDMHMDKD()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PNOCMHJIHLF_TypeDefinitionIndex)->GetStaticField(0x55E00);
	}
	static ::System::Boolean* StaticGet_BELOGCLBLIJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PNOCMHJIHLF_TypeDefinitionIndex)->GetStaticField(0x15E90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PNOCMHJIHLF__CCTOR_OFFSET))();
	}

	static ::System::Void CBKLCIHLEOA(::System::Int32 NLNMPJOJNGE, ::System::Int32 GPPELAHOGGL, ::System::Int32 LODGKPNOLLI, ::System::Int32 BANNDHOFDJG, ::IFFOAFNIALA CDBBHCDIIOA)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::IFFOAFNIALA))((::PBYTE)hIl2Cpp + PNOCMHJIHLF_CBKLCIHLEOA_OFFSET))(NLNMPJOJNGE, GPPELAHOGGL, LODGKPNOLLI, BANNDHOFDJG, CDBBHCDIIOA);
	}

	static ::System::Void DKCCBAJMKLC(::System::EventArgs* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::System::EventArgs*))((::PBYTE)hIl2Cpp + PNOCMHJIHLF_DKCCBAJMKLC_OFFSET))(OOFOCBNMLHG);
	}
};
