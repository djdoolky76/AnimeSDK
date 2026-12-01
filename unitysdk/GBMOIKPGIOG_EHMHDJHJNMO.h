#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

class GBMOIKPGIOG;
class PDJPDMGGCIE;
namespace MoleMole { class TextureSheetAnimCurveParam; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define GBMOIKPGIOG_EHMHDJHJNMO_AHBFLHDAFBF_OFFSET UNITYSDK_OFFSET(0x1C7F1550)
#define GBMOIKPGIOG_EHMHDJHJNMO_JKLDDJHGKJO_OFFSET UNITYSDK_OFFSET(0x1C7F16A0)
#define GBMOIKPGIOG_EHMHDJHJNMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7F1540)

inline static constexpr unsigned int GBMOIKPGIOG_EHMHDJHJNMO_TypeDefinitionIndex = 71286;

class GBMOIKPGIOG_EHMHDJHJNMO : public ::System::Object
{
public:
	::System::Action_3<::PDJPDMGGCIE*, ::UnityEngine::Vector4, ::System::Int32>* FGJPLNHLDIB; // 0x10
	::MoleMole::TextureSheetAnimCurveParam* OAAJMBBCLLL; // 0x18
	::GBMOIKPGIOG* FNBOEMNMCMG; // 0x20
	::System::Action* LDGLFLEKKJB; // 0x28
	::UnityEngine::Color CBGBNHHGMEN; // 0x30
	::System::Int32 BKDAIDCNHPH; // 0x40
	::UnityEngine::Vector4 MFDEAJNLBIH; // 0x44
	::UnityEngine::Vector4 IKAKEFONGDA; // 0x54
	::UnityEngine::Color OFDAKNBMDJP; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOIKPGIOG_EHMHDJHJNMO__CTOR_OFFSET))(this);
	}

	::System::Void AHBFLHDAFBF(::System::Single JCNPBHNNIJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GBMOIKPGIOG_EHMHDJHJNMO_AHBFLHDAFBF_OFFSET))(this, JCNPBHNNIJB);
	}

	::System::Void JKLDDJHGKJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBMOIKPGIOG_EHMHDJHJNMO_JKLDDJHGKJO_OFFSET))(this);
	}
};
