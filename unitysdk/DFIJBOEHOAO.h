#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIMIKLKNIIJ.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/AnchorPointForwardAxis.h"
#include "unitysdk/PFHKEJOIFEO.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class ACKAFFHCMIN;
class CKBHOHICLIF;
class HDCOOHEBMDI;
namespace System { class Action; }

#define DFIJBOEHOAO_AGHGOMHACGJ_OFFSET UNITYSDK_OFFSET(0x1963A880)
#define DFIJBOEHOAO_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x1963A760)
#define DFIJBOEHOAO_CLCBALMLPIP_OFFSET UNITYSDK_OFFSET(0x1963A4C0)
#define DFIJBOEHOAO_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x1963A7F0)
#define DFIJBOEHOAO_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x19639AD0)
#define DFIJBOEHOAO_IEOEBJFKOME_OFFSET UNITYSDK_OFFSET(0x1963A440)
#define DFIJBOEHOAO_JDACHAPAMPE_OFFSET UNITYSDK_OFFSET(0x19639AB0)
#define DFIJBOEHOAO_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x19639C80)
#define DFIJBOEHOAO_LEOGNIIJJIA_OFFSET UNITYSDK_OFFSET(0x1963AE60)
#define DFIJBOEHOAO_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x19639AE0)
#define DFIJBOEHOAO_PCHHGHDONHN_OFFSET UNITYSDK_OFFSET(0x1963A9A0)
#define DFIJBOEHOAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1963A4B0)

inline static constexpr unsigned int DFIJBOEHOAO_TypeDefinitionIndex = 57869;

class DFIJBOEHOAO : public ::PFHKEJOIFEO
{
public:
	::DIMIKLKNIIJ KCICALELFIK; // 0x10
	::System::Action* DFDIFIHOIMO; // 0x48
	::UnityEngine::Vector3 FAOMANCPDAN; // 0x50
	::System::Nullable_1<::UnityEngine::Vector3> FMMHJECMIIL; // 0x5C
	::System::Byte _padding0[0x8];
	::System::Boolean KIAFEEOBGPD; // 0x6C
	::System::Byte _padding1[0x3];
	::Foundation::Unreal::FTransform JIMDCFBJJMM; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIJBOEHOAO__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 JDACHAPAMPE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIJBOEHOAO_JDACHAPAMPE_OFFSET))(this);
	}

	::UnityEngine::Quaternion FPEIIECBFJL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIJBOEHOAO_FPEIIECBFJL_OFFSET))(this);
	}

	::System::Void MHPACIPADJO(::ACKAFFHCMIN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + DFIJBOEHOAO_MHPACIPADJO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void KEEAOKKEBJL(::HDCOOHEBMDI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + DFIJBOEHOAO_KEEAOKKEBJL_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void IEOEBJFKOME(::CKBHOHICLIF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + DFIJBOEHOAO_IEOEBJFKOME_OFFSET))(this, JFOCNGJBBPF);
	}

	static ::UnityEngine::Quaternion CLCBALMLPIP(::UnityEngine::Quaternion DNDEDPBHDOD, ::System::Nullable_1<::UnityEngine::Vector3> DFAGPDKEHCL)
	{
		return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + DFIJBOEHOAO_CLCBALMLPIP_OFFSET))(DNDEDPBHDOD, DFAGPDKEHCL);
	}

	::System::Void CGMNNHCBLBD(::ACKAFFHCMIN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + DFIJBOEHOAO_CGMNNHCBLBD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EGBEGGHMKPA(::HDCOOHEBMDI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + DFIJBOEHOAO_EGBEGGHMKPA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Nullable_1<::UnityEngine::Vector3> AGHGOMHACGJ(::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis DFAGPDKEHCL)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::MoleMole::FlowCanvas::Nodes::AnchorPointForwardAxis))((::PBYTE)hIl2Cpp + DFIJBOEHOAO_AGHGOMHACGJ_OFFSET))(DFAGPDKEHCL);
	}

	::Foundation::Unreal::FTransform PCHHGHDONHN()
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + DFIJBOEHOAO_PCHHGHDONHN_OFFSET))(this);
	}

	::System::Void LEOGNIIJJIA(::CKBHOHICLIF* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + DFIJBOEHOAO_LEOGNIIJJIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
