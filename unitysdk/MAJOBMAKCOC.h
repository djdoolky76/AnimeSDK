#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KOMGLFCPDHK;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RenderTexture; }

#define MAJOBMAKCOC_AIADILIFLAH_OFFSET UNITYSDK_OFFSET(0x14F3F0A0)
#define MAJOBMAKCOC_EJNKILEFNOB_OFFSET UNITYSDK_OFFSET(0x14F3F070)
#define MAJOBMAKCOC_GAHBKDELHML_OFFSET UNITYSDK_OFFSET(0x14F3F050)
#define MAJOBMAKCOC_GEEEJIJDHLF_OFFSET UNITYSDK_OFFSET(0x14F3F090)
#define MAJOBMAKCOC_HJLELBENALO_OFFSET UNITYSDK_OFFSET(0x14F3F060)
#define MAJOBMAKCOC_OJMNLIFJEPI_OFFSET UNITYSDK_OFFSET(0x14F3F080)
#define MAJOBMAKCOC__CTOR_OFFSET UNITYSDK_OFFSET(0x14F3F040)

inline static constexpr unsigned int MAJOBMAKCOC_TypeDefinitionIndex = 57764;

class MAJOBMAKCOC : public ::System::Object
{
public:
	::System::Action_1<::KOMGLFCPDHK*>* _EJLNHIINPHJ_k__BackingField; // 0x10
	::UnityEngine::RenderTexture* _NPOCHAECEDO_k__BackingField; // 0x18
	::System::String* _COLENLKCGPE_k__BackingField; // 0x20

	::System::Void _ctor(::UnityEngine::RenderTexture* MBJBMGMAFMN, ::System::String* DJEAFEFJCPA, ::System::Action_1<::KOMGLFCPDHK*>* FJINHKKGLEK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::System::String*, ::System::Action_1<::KOMGLFCPDHK*>*))((::PBYTE)hIl2Cpp + MAJOBMAKCOC__CTOR_OFFSET))(this, MBJBMGMAFMN, DJEAFEFJCPA, FJINHKKGLEK);
	}

	::System::Void GAHBKDELHML(::UnityEngine::RenderTexture* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MAJOBMAKCOC_GAHBKDELHML_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::RenderTexture* HJLELBENALO()
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAJOBMAKCOC_HJLELBENALO_OFFSET))(this);
	}

	::System::Void EJNKILEFNOB(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MAJOBMAKCOC_EJNKILEFNOB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OJMNLIFJEPI(::System::Action_1<::KOMGLFCPDHK*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::KOMGLFCPDHK*>*))((::PBYTE)hIl2Cpp + MAJOBMAKCOC_OJMNLIFJEPI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GEEEJIJDHLF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAJOBMAKCOC_GEEEJIJDHLF_OFFSET))(this);
	}

	::System::Action_1<::KOMGLFCPDHK*>* AIADILIFLAH()
	{
		return ((::System::Action_1<::KOMGLFCPDHK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAJOBMAKCOC_AIADILIFLAH_OFFSET))(this);
	}
};
