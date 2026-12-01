#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }

#define FGNOJJIPKDI_KFCCCODPPDJ_DLMBCLBNKPA_OFFSET UNITYSDK_OFFSET(0x15CD1900)
#define FGNOJJIPKDI_KFCCCODPPDJ_DMDDLPOPAEN_OFFSET UNITYSDK_OFFSET(0x15CD1BD0)
#define FGNOJJIPKDI_KFCCCODPPDJ_EHOHGCKDIAL_OFFSET UNITYSDK_OFFSET(0x15CD1A70)
#define FGNOJJIPKDI_KFCCCODPPDJ_KEGKOPMDKAE_OFFSET UNITYSDK_OFFSET(0x15CD1BC0)
#define FGNOJJIPKDI_KFCCCODPPDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15CD18F0)

inline static constexpr unsigned int FGNOJJIPKDI_KFCCCODPPDJ_TypeDefinitionIndex = 49118;

class FGNOJJIPKDI_KFCCCODPPDJ : public ::System::Object
{
public:
	::UnityEngine::Material* DIBNAONEAPG; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* EJPPOBPNNJC; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* LKDOGALMODP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGNOJJIPKDI_KFCCCODPPDJ__CTOR_OFFSET))(this);
	}

	::System::Void DLMBCLBNKPA(::System::String* GJAIDBBKNBF, ::System::Boolean HNKPIJBBEMN, ::System::Boolean KPEPEEONGLN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FGNOJJIPKDI_KFCCCODPPDJ_DLMBCLBNKPA_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, KPEPEEONGLN);
	}

	::System::Void EHOHGCKDIAL(::System::String* GJAIDBBKNBF, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FGNOJJIPKDI_KFCCCODPPDJ_EHOHGCKDIAL_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Void KEGKOPMDKAE(::System::String* GJAIDBBKNBF, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FGNOJJIPKDI_KFCCCODPPDJ_KEGKOPMDKAE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::Void DMDDLPOPAEN(::System::String* GJAIDBBKNBF, ::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + FGNOJJIPKDI_KFCCCODPPDJ_DMDDLPOPAEN_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}
};
