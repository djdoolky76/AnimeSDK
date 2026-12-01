#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class AIMMIFMHMHC_COBAJDOMEMB;
class LCNOKPIKJGM;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define AIMMIFMHMHC_EOOBAKNEIEE_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1D11FDD0)
#define AIMMIFMHMHC_EOOBAKNEIEE_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1D120600)
#define AIMMIFMHMHC_EOOBAKNEIEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D11FDC0)

inline static constexpr unsigned int AIMMIFMHMHC_EOOBAKNEIEE_TypeDefinitionIndex = 59848;

class AIMMIFMHMHC_EOOBAKNEIEE : public ::System::Object
{
public:
	::System::Action_1<::Foundation::ViewObject::ViewObjectHandle>* DKNPACKFMGM; // 0x10
	::UnityEngine::Transform* GGICDLJFPOH; // 0x18
	::AIMMIFMHMHC_COBAJDOMEMB* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_EOOBAKNEIEE__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP(::Foundation::ViewObject::ViewObjectHandle FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_EOOBAKNEIEE_APNCIOJFPAP_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void ODLFGIMHFDH(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_EOOBAKNEIEE_ODLFGIMHFDH_OFFSET))(this, JFOCNGJBBPF);
	}
};
