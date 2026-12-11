#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define PACKETFILTERINFO_GET_EDITORNAME_OFFSET UNITYSDK_OFFSET(0x9A9D510)
#define PACKETFILTERINFO_HASTAG_OFFSET UNITYSDK_OFFSET(0x9A9D300)
#define PACKETFILTERINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9A9D530)
#define PACKETFILTERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9A9D290)

inline static constexpr unsigned int PacketFilterInfo_TypeDefinitionIndex = 2228;

class PacketFilterInfo : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* tags; // 0x10
	::miHoYo::HYG::Localization::TextMapContent* name; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETFILTERINFO__CTOR_OFFSET))(this);
	}

	::System::Boolean HasTag(::System::UInt32 ABF5415F54158C67)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PACKETFILTERINFO_HASTAG_OFFSET))(this, ABF5415F54158C67);
	}

	::System::String* get_EditorName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETFILTERINFO_GET_EDITORNAME_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETFILTERINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
