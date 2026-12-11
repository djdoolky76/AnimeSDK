#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PVector3.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FINALENTITYEXPORTDATAFORMAT_COPYFROM_OFFSET UNITYSDK_OFFSET(0xCC795D0)
#define FINALENTITYEXPORTDATAFORMAT_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xCC795C0)
#define FINALENTITYEXPORTDATAFORMAT_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xCC79770)
#define FINALENTITYEXPORTDATAFORMAT__CTOR_OFFSET UNITYSDK_OFFSET(0xCC79780)

inline static constexpr unsigned int FinalEntityExportDataFormat_TypeDefinitionIndex = 15832;

class FinalEntityExportDataFormat : public ::System::Object
{
public:
	::System::String* entityCropInfoProtoStr; // 0x10
	::System::UInt32 anchorPointId; // 0x18
	::System::Int32 posY; // 0x1C
	::System::UInt32 shield_points; // 0x20
	::System::Int32 dir; // 0x24
	::System::UInt64 instanceGuid; // 0x28
	::System::UInt32 cfgId; // 0x30
	::System::UInt32 gachaMachineType; // 0x34
	::System::UInt32 behaviourCfgId; // 0x38
	::System::Int32 state; // 0x3C
	::System::UInt32 planeEntitySource; // 0x40
	::System::UInt32 gadgetState; // 0x44
	::System::UInt64 planeEntityGuid; // 0x48
	::System::UInt32 type; // 0x50
	::PVector3 position; // 0x54
	::System::Int32 posX; // 0x60
	::System::Boolean isFinerGrid; // 0x64
	::System::Boolean initLock; // 0x65
	::System::Boolean isStaticBind; // 0x66
	::System::Byte _padding0[0x1];
	::System::Int32 elevation; // 0x68
	::System::UInt32 bundleId; // 0x6C
	::PVector3 rotation; // 0x70
	::System::UInt32 interact_id; // 0x7C
	::System::UInt32 planeId; // 0x80
	::System::UInt32 shieldDropId; // 0x84
	::System::UInt32 clientConfigId; // 0x88
	::System::UInt32 id; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINALENTITYEXPORTDATAFORMAT__CTOR_OFFSET))(this);
	}

	::System::UInt32 get_configId()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FINALENTITYEXPORTDATAFORMAT_GET_CONFIGID_OFFSET))(this);
	}

	::System::Void CopyFrom(::FinalEntityExportDataFormat* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::FinalEntityExportDataFormat*))((::PBYTE)hIl2Cpp + FINALENTITYEXPORTDATAFORMAT_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Void set_configId(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FINALENTITYEXPORTDATAFORMAT_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
	}
};
