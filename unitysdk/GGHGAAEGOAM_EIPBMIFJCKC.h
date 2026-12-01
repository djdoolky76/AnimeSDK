#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GGHGAAEGOAM_NNGLLECLAJB;
class OFIKNGFFHBL;
namespace UnityEngine { class RectTransform; }

#define GGHGAAEGOAM_EIPBMIFJCKC_CIANGDIOHEE_OFFSET UNITYSDK_OFFSET(0x1C634F00)
#define GGHGAAEGOAM_EIPBMIFJCKC_EICDMEHAHMD_OFFSET UNITYSDK_OFFSET(0x1C6352A0)
#define GGHGAAEGOAM_EIPBMIFJCKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C634EF0)

inline static constexpr unsigned int GGHGAAEGOAM_EIPBMIFJCKC_TypeDefinitionIndex = 46425;

class GGHGAAEGOAM_EIPBMIFJCKC : public ::System::Object
{
public:
	::UnityEngine::RectTransform* HPHGBFCMPHN; // 0x10
	::GGHGAAEGOAM_NNGLLECLAJB* FKJKLFMLNDC; // 0x18
	::UnityEngine::RectTransform* OMBKOLAKAMG; // 0x20
	::System::Int32 OGOMCJHKJLA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_EIPBMIFJCKC__CTOR_OFFSET))(this);
	}

	::System::Void CIANGDIOHEE(::System::Boolean MONCHGMGEEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_EIPBMIFJCKC_CIANGDIOHEE_OFFSET))(this, MONCHGMGEEA);
	}

	::System::Boolean EICDMEHAHMD(::OFIKNGFFHBL* KNIJMGMHKNA)
	{
		return ((::System::Boolean(*)(::PVOID, ::OFIKNGFFHBL*))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_EIPBMIFJCKC_EICDMEHAHMD_OFFSET))(this, KNIJMGMHKNA);
	}
};
