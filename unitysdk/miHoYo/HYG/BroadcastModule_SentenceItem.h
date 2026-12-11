#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarBool; }

#define MIHOYO_HYG_BROADCASTMODULE_SENTENCEITEM_GETBOOL_OFFSET UNITYSDK_OFFSET(0xB62BAC0)
#define MIHOYO_HYG_BROADCASTMODULE_SENTENCEITEM_GET_CONFIGVARID_OFFSET UNITYSDK_OFFSET(0xB62BAB0)
#define MIHOYO_HYG_BROADCASTMODULE_SENTENCEITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xB62BC30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule_SentenceItem_TypeDefinitionIndex = 8254;

	class BroadcastModule_SentenceItem : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::ConfigVarBool*>* _configVarList; // 0x10
		::System::UInt32 _configVarId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_SENTENCEITEM__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ConfigVarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_SENTENCEITEM_GET_CONFIGVARID_OFFSET))(this);
		}

		::System::Boolean GetBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE_SENTENCEITEM_GETBOOL_OFFSET))(this);
		}
	};
}
