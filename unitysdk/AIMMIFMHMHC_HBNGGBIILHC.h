#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

class AIMMIFMHMHC_COBAJDOMEMB;
class LCNOKPIKJGM;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define AIMMIFMHMHC_HBNGGBIILHC_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x146B8AA0)
#define AIMMIFMHMHC_HBNGGBIILHC_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x146B92D0)
#define AIMMIFMHMHC_HBNGGBIILHC__CTOR_OFFSET UNITYSDK_OFFSET(0x146B8A90)

inline static constexpr unsigned int AIMMIFMHMHC_HBNGGBIILHC_TypeDefinitionIndex = 59849;

class AIMMIFMHMHC_HBNGGBIILHC : public ::System::Object
{
public:
	::System::Action_1<::Foundation::ViewObject::ViewObjectHandle>* CCGLIINOLOE; // 0x10
	::UnityEngine::Transform* GGICDLJFPOH; // 0x18
	::AIMMIFMHMHC_COBAJDOMEMB* FKJKLFMLNDC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_HBNGGBIILHC__CTOR_OFFSET))(this);
	}

	::System::Void ICCNMBAGEBK(::Foundation::ViewObject::ViewObjectHandle FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::ViewObjectHandle))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_HBNGGBIILHC_ICCNMBAGEBK_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Void LECLCNDMCIE(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + AIMMIFMHMHC_HBNGGBIILHC_LECLCNDMCIE_OFFSET))(this, JFOCNGJBBPF);
	}
};
