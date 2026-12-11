#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ExcelData.h"
#include "unitysdk/HYGProtoTool/TrackerType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class TrackingNodeBase;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BTRACKERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x657E280)
#define BTRACKERCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x657E320)
#define BTRACKERCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x657E470)

inline static constexpr unsigned int BTrackerCfg_TypeDefinitionIndex = 30309;

class BTrackerCfg : public ::ExcelData
{
public:
	::TrackingNodeBase* trackingNode; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* goalprogresslist; // 0x18
	::System::Object* _condition; // 0x20
	::System::String* conditionjson; // 0x28
	::System::Boolean isrecordfinishtime; // 0x30
	::System::Boolean isobsolete; // 0x31
	::System::Boolean isdailyrefresh; // 0x32
	::System::Byte _padding0[0x1];
	::System::UInt32 id; // 0x34
	::HYGProtoTool::TrackerType trackertype; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BTRACKERCFG__CTOR_OFFSET))(this);
	}

	::System::UInt32 GetMainKey()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BTRACKERCFG_GETMAINKEY_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + BTRACKERCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
