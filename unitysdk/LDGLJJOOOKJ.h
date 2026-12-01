#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDJPDMGGCIE.h"
#include "unitysdk/PDJPDMGGCIE_GPCCBFIEHGH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

class LJDDBDCCKOE;
namespace MoleMole { class TextureSheetAnimCurveParam; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define LDGLJJOOOKJ_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x1975F430)
#define LDGLJJOOOKJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1975F7A0)
#define LDGLJJOOOKJ_JEKNIEKDOGK_OFFSET UNITYSDK_OFFSET(0x1975F6F0)
#define LDGLJJOOOKJ_JHDIBLCKDLC_OFFSET UNITYSDK_OFFSET(0x1975F8A0)
#define LDGLJJOOOKJ_MIEOGBPDOPA_OFFSET UNITYSDK_OFFSET(0x1975F510)
#define LDGLJJOOOKJ_NEMPIIMEJBA_OFFSET UNITYSDK_OFFSET(0x1975F550)
#define LDGLJJOOOKJ_OGNHBBKBOOH_OFFSET UNITYSDK_OFFSET(0x1975F830)
#define LDGLJJOOOKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1975F500)

inline static constexpr unsigned int LDGLJJOOOKJ_TypeDefinitionIndex = 66506;

class LDGLJJOOOKJ : public ::PDJPDMGGCIE
{
public:
	::PDJPDMGGCIE_GPCCBFIEHGH GNIEKPAHBJH; // 0x58
	::System::Action_3<::PDJPDMGGCIE*, ::UnityEngine::Vector4, ::System::Int32>* EFMAMINHJHK; // 0x68
	::UnityEngine::Vector3 IDOIKLFDJCN; // 0x70
	::UnityEngine::Vector3 MOFEHHGAOMM; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ__CTOR_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_CJNNEEGCDGC_OFFSET))(this);
	}

	::LJDDBDCCKOE* MIEOGBPDOPA()
	{
		return ((::LJDDBDCCKOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_MIEOGBPDOPA_OFFSET))(this);
	}

	::System::Void NEMPIIMEJBA(::MoleMole::TextureSheetAnimCurveParam* PHNNDKCDBCE, ::System::Int32 BKDAIDCNHPH, ::System::Action* EFBPPCOHMEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetAnimCurveParam*, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_NEMPIIMEJBA_OFFSET))(this, PHNNDKCDBCE, BKDAIDCNHPH, EFBPPCOHMEJ);
	}

	::System::Void JEKNIEKDOGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_JEKNIEKDOGK_OFFSET))(this);
	}

	static ::LDGLJJOOOKJ* FCMCFAJKCED()
	{
		return ((::LDGLJJOOOKJ*(*)())((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_FCMCFAJKCED_OFFSET))();
	}

	static ::LDGLJJOOOKJ* OGNHBBKBOOH()
	{
		return ((::LDGLJJOOOKJ*(*)())((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_OGNHBBKBOOH_OFFSET))();
	}

	::System::Void JHDIBLCKDLC(::MoleMole::TextureSheetAnimCurveParam* OAAJMBBCLLL, ::UnityEngine::Vector4 CBGBNHHGMEN, ::UnityEngine::Vector4 OFDAKNBMDJP, ::System::Int32 BKDAIDCNHPH, ::System::Action_3<::PDJPDMGGCIE*, ::UnityEngine::Vector4, ::System::Int32>* FGJPLNHLDIB, ::System::Action* ODICOAMIMDA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetAnimCurveParam*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::System::Int32, ::System::Action_3<::PDJPDMGGCIE*, ::UnityEngine::Vector4, ::System::Int32>*, ::System::Action*))((::PBYTE)hIl2Cpp + LDGLJJOOOKJ_JHDIBLCKDLC_OFFSET))(this, OAAJMBBCLLL, CBGBNHHGMEN, OFDAKNBMDJP, BKDAIDCNHPH, FGJPLNHLDIB, ODICOAMIMDA);
	}
};
