#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAAILECFMPD.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"

namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define JKJOEDAJKEK_GKNAODBOJNC_OFFSET UNITYSDK_OFFSET(0x17884290)
#define JKJOEDAJKEK_HCJBJBFCCJN_OFFSET UNITYSDK_OFFSET(0x178840E0)
#define JKJOEDAJKEK_IKFKPGPBGJD_OFFSET UNITYSDK_OFFSET(0x17884200)
#define JKJOEDAJKEK_JKBAEPMKPOB_OFFSET UNITYSDK_OFFSET(0x17883DD0)
#define JKJOEDAJKEK_MIDHDLGMHJJ_OFFSET UNITYSDK_OFFSET(0x17884160)
#define JKJOEDAJKEK_NHLHKGIMCFB_OFFSET UNITYSDK_OFFSET(0x17883D70)
#define JKJOEDAJKEK_OFAFIHEEFEN_OFFSET UNITYSDK_OFFSET(0x17884320)
#define JKJOEDAJKEK__CTOR_OFFSET UNITYSDK_OFFSET(0x178841A0)

inline static constexpr unsigned int JKJOEDAJKEK_TypeDefinitionIndex = 85360;

class JKJOEDAJKEK : public ::AAAILECFMPD
{
public:
	// static const ::System::Int32 HDPCHEILMLB = 0x5; // 0x0
	::System::Boolean GBPPICFNKEP; // 0x310
	::System::Byte _padding0[0x3];
	::Foundation::Coroutine::CoroutineHandle KBKFFJELIDP; // 0x314

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJOEDAJKEK__CTOR_OFFSET))(this);
	}

	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType NHLHKGIMCFB(::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType NICBMGPIDKC)
	{
		return ((::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType))((::PBYTE)hIl2Cpp + JKJOEDAJKEK_NHLHKGIMCFB_OFFSET))(this, NICBMGPIDKC);
	}

	::System::Void JKBAEPMKPOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJOEDAJKEK_JKBAEPMKPOB_OFFSET))(this);
	}

	::System::Boolean MIDHDLGMHJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJOEDAJKEK_MIDHDLGMHJJ_OFFSET))(this);
	}

	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType IKFKPGPBGJD(::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType JHCNJMPAMGC)
	{
		return ((::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType))((::PBYTE)hIl2Cpp + JKJOEDAJKEK_IKFKPGPBGJD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GKNAODBOJNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJOEDAJKEK_GKNAODBOJNC_OFFSET))(this);
	}

	::System::Void OFAFIHEEFEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJOEDAJKEK_OFAFIHEEFEN_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* HCJBJBFCCJN()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKJOEDAJKEK_HCJBJBFCCJN_OFFSET))(this);
	}
};
