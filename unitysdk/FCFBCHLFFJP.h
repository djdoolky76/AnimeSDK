#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }

#define FCFBCHLFFJP_BNKHNJBCAIG_OFFSET UNITYSDK_OFFSET(0x154E49A0)
#define FCFBCHLFFJP_DGFNEGODEMC_OFFSET UNITYSDK_OFFSET(0x154E4270)
#define FCFBCHLFFJP_FHMLHBOFDFB_OFFSET UNITYSDK_OFFSET(0x154E3970)
#define FCFBCHLFFJP_MIAEDMONCPB_OFFSET UNITYSDK_OFFSET(0x154E4F60)

inline static constexpr unsigned int FCFBCHLFFJP_TypeDefinitionIndex = 91659;

class FCFBCHLFFJP : public ::System::Object
{
public:
	static ::System::Boolean FHMLHBOFDFB(::UnityEngine::Material* DIBNAONEAPG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* HFBHFAKDHOH, ::System::Action_2<::System::String*, ::System::Boolean>* KMECOMGEDLA, ::System::String*& DJJJDAMHBGJ)
	{
		return ((::System::Boolean(*)(::UnityEngine::Material*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::System::Action_2<::System::String*, ::System::Boolean>*, ::System::String*&))((::PBYTE)hIl2Cpp + FCFBCHLFFJP_FHMLHBOFDFB_OFFSET))(DIBNAONEAPG, HFBHFAKDHOH, KMECOMGEDLA, DJJJDAMHBGJ);
	}

	static ::System::Void DGFNEGODEMC(::System::String* APJCLLKEJEM, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* HFBHFAKDHOH, ::System::Action_2<::System::String*, ::System::Boolean>* KMECOMGEDLA)
	{
		return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::System::Action_2<::System::String*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FCFBCHLFFJP_DGFNEGODEMC_OFFSET))(APJCLLKEJEM, HFBHFAKDHOH, KMECOMGEDLA);
	}

	static ::System::Void BNKHNJBCAIG(::System::String* APJCLLKEJEM, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* HFBHFAKDHOH, ::System::Action_2<::System::String*, ::System::Boolean>* KMECOMGEDLA)
	{
		return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::System::Action_2<::System::String*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FCFBCHLFFJP_BNKHNJBCAIG_OFFSET))(APJCLLKEJEM, HFBHFAKDHOH, KMECOMGEDLA);
	}

	static ::System::Void MIAEDMONCPB(::System::String* APJCLLKEJEM, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* HFBHFAKDHOH, ::System::Action_2<::System::String*, ::System::Boolean>* KMECOMGEDLA)
	{
		return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>*, ::System::Action_2<::System::String*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + FCFBCHLFFJP_MIAEDMONCPB_OFFSET))(APJCLLKEJEM, HFBHFAKDHOH, KMECOMGEDLA);
	}
};
