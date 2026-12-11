#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class ItemOptionFunctionCfg;
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define OPTIONITEM_GET_FUNCTIONCFG_OFFSET UNITYSDK_OFFSET(0xB20F400)
#define OPTIONITEM_GET_ISNEEDPROTECTED_OFFSET UNITYSDK_OFFSET(0xB20F470)
#define OPTIONITEM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB20F2C0)
#define OPTIONITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xB20F3F0)

inline static constexpr unsigned int OptionItem_TypeDefinitionIndex = 6696;

class OptionItem : public ::System::Object
{
public:
	::ItemOptionFunctionCfg* _functionCfg; // 0x10
	::miHoYo::HYG::Localization::TextMapContent* name; // 0x18
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* showcondition; // 0x20
	::System::Boolean openUIIsSelectMinValueItem; // 0x28
	::System::Boolean isNeedOpenStackDialog; // 0x29
	::System::Byte _padding0[0x2];
	::System::UInt32 optionfunction; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPTIONITEM__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + OPTIONITEM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::ItemOptionFunctionCfg* get_FunctionCfg()
	{
		return ((::ItemOptionFunctionCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPTIONITEM_GET_FUNCTIONCFG_OFFSET))(this);
	}

	::System::Boolean get_IsNeedProtected()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPTIONITEM_GET_ISNEEDPROTECTED_OFFSET))(this);
	}
};
