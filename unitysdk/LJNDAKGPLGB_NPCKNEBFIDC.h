#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class DGOCKLMCBBC;
class LHBJBALOCAD;
class LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJNDAKGPLGB_NPCKNEBFIDC_GABJIHAFDLE_OFFSET UNITYSDK_OFFSET(0x1690AB60)
#define LJNDAKGPLGB_NPCKNEBFIDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1690AB50)

inline static constexpr unsigned int LJNDAKGPLGB_NPCKNEBFIDC_TypeDefinitionIndex = 75843;

class LJNDAKGPLGB_NPCKNEBFIDC : public ::System::Object
{
public:
	::DGOCKLMCBBC* KGJJFADDCOI; // 0x10
	::System::Collections::Generic::List_1<::LHBJBALOCAD*>* HEIFBEALJEB; // 0x18
	::System::Collections::Generic::KeyValuePair_2<::System::Boolean, ::System::Single> LLEKGFFOFHN; // 0x20
	::System::Int32 NGCGLGEFADI; // 0x28
	::System::Boolean BJFLBNPNHFK; // 0x2C
	::System::Byte _padding0[0x3];
	::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType NICBMGPIDKC; // 0x30
	::System::Single HPILIAKKAAI; // 0x34
	::System::Int32 KHCPCABDGHJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_NPCKNEBFIDC__CTOR_OFFSET))(this);
	}

	::System::Void GABJIHAFDLE(::LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD* CODHJABJIKF)
	{
		return ((::System::Void(*)(::PVOID, ::LJNDAKGPLGB_LMFCANLHNJB_MOFHGBDKEOD*))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_NPCKNEBFIDC_GABJIHAFDLE_OFFSET))(this, CODHJABJIKF);
	}
};
