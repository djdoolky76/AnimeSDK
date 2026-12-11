#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

namespace System::Net::Sockets
{
	inline static constexpr unsigned int SendPacketsElement_TypeDefinitionIndex = 50410;

	class SendPacketsElement : public ::System::Object
	{
	public:
		::System::String* m_FilePath; // 0x10
		::Il2CppArray<::System::Byte>* m_Buffer; // 0x18
		::System::Int32 m_Offset; // 0x20
		::System::Boolean m_endOfPacket; // 0x24
		::System::Byte _padding0[0x3];
		::System::Int32 m_Count; // 0x28
	};
}
