#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

class LDGLJJOOOKJ;
class PDJPDMGGCIE;
namespace MoleMole { class TextureSheetAnimCurveParam; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define LDGLJJOOOKJ_ILKIOFGABLF_AHBFLHDAFBF_OFFSET UNITYSDK_OFFSET(0x15979180)
#define LDGLJJOOOKJ_ILKIOFGABLF_JKLDDJHGKJO_OFFSET UNITYSDK_OFFSET(0x15979240)
#define LDGLJJOOOKJ_ILKIOFGABLF__CTOR_OFFSET UNITYSDK_OFFSET(0x15979170)

inline static constexpr unsigned int LDGLJJOOOKJ_ILKIOFGABLF_TypeDefinitionIndex = 66507;

class LDGLJJOOOKJ_ILKIOFGABLF : public ::System::Object
{
public:
	::System::Action_3<::PDJPDMGGCIE*, ::UnityEngine::Vector4, ::System::Int32>* FGJPLNHLDIB; // 0x10
	::MoleMole::TextureSheetAnimCurveParam* OAAJMBBCLLL; // 0x18
	::LDGLJJOOOKJ* FNBOEMNMCMG; // 0x20
	::System::Action* ODICOAMIMDA; // 0x28
	::UnityEngine::Vector4 OFDAKNBMDJP; // 0x30
	::UnityEngine::Vector4 CBGBNHHGMEN; // 0x40
	::System::Int32 BKDAIDCNHPH; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_ILKIOFGABLF__CTOR_OFFSET))(this);
	}

	::System::Void AHBFLHDAFBF(::System::Single JCNPBHNNIJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_ILKIOFGABLF_AHBFLHDAFBF_OFFSET))(this, JCNPBHNNIJB);
	}

	::System::Void JKLDDJHGKJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_ILKIOFGABLF_JKLDDJHGKJO_OFFSET))(this);
	}
};
