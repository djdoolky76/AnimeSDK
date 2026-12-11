#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/InDataVector3Port.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTING_INDATABLACKBOARDVECTOR3PORT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F4D240)
#define MIHOYO_HYG_SCRIPTING_INDATABLACKBOARDVECTOR3PORT_MIHOYO_HYG_SCRIPTING_IPORTWITHBLACKBOARDKEY_GET_SERIALIZEDKEYNAME_OFFSET UNITYSDK_OFFSET(0x9F4D340)
#define MIHOYO_HYG_SCRIPTING_INDATABLACKBOARDVECTOR3PORT_MIHOYO_HYG_SCRIPTING_IPORTWITHBLACKBOARDKEY_SET_SERIALIZEDKEYNAME_OFFSET UNITYSDK_OFFSET(0x9F4D460)
#define MIHOYO_HYG_SCRIPTING_INDATABLACKBOARDVECTOR3PORT__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4D3E0)
#define MIHOYO_HYG_SCRIPTING_INDATABLACKBOARDVECTOR3PORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F4D510)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int InDataBlackboardVector3Port_TypeDefinitionIndex = 23479;

	class InDataBlackboardVector3Port : public ::miHoYo::HYG::Scripting::InDataVector3Port
	{
	public:
		::System::String* _serializedKeyName; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATABLACKBOARDVECTOR3PORT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATABLACKBOARDVECTOR3PORT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* miHoYo_HYG_Scripting_IPortWithBlackboardKey_get_SerializedKeyName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATABLACKBOARDVECTOR3PORT_MIHOYO_HYG_SCRIPTING_IPORTWITHBLACKBOARDKEY_GET_SERIALIZEDKEYNAME_OFFSET))(this);
		}

		::System::Void miHoYo_HYG_Scripting_IPortWithBlackboardKey_set_SerializedKeyName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATABLACKBOARDVECTOR3PORT_MIHOYO_HYG_SCRIPTING_IPORTWITHBLACKBOARDKEY_SET_SERIALIZEDKEYNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_INDATABLACKBOARDVECTOR3PORT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
