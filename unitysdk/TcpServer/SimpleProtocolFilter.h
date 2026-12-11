#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define TCPSERVER_SIMPLEPROTOCOLFILTER_COMBINE_OFFSET UNITYSDK_OFFSET(0x8A0E6F0)
#define TCPSERVER_SIMPLEPROTOCOLFILTER_INPUT_OFFSET UNITYSDK_OFFSET(0x8A0EB00)
#define TCPSERVER_SIMPLEPROTOCOLFILTER_PACK_OFFSET UNITYSDK_OFFSET(0x8A0E590)
#define TCPSERVER_SIMPLEPROTOCOLFILTER_SLICE_OFFSET UNITYSDK_OFFSET(0x8A0E960)
#define TCPSERVER_SIMPLEPROTOCOLFILTER_SWAP_MSGS_OFFSET UNITYSDK_OFFSET(0x8A0E810)
#define TCPSERVER_SIMPLEPROTOCOLFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x8A0EA50)

namespace TcpServer
{
	inline static constexpr unsigned int SimpleProtocolFilter_TypeDefinitionIndex = 20168;

	class SimpleProtocolFilter : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* msgs; // 0x10
		::Il2CppArray<::System::Byte>* buf; // 0x18
		::System::Int32 HEADER_SIZE; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_SIMPLEPROTOCOLFILTER__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* pack(::System::String* EE7BAD7D08F5004D)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + TCPSERVER_SIMPLEPROTOCOLFILTER_PACK_OFFSET))(this, EE7BAD7D08F5004D);
		}

		::System::Collections::Generic::List_1<::System::String*>* swap_msgs()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TCPSERVER_SIMPLEPROTOCOLFILTER_SWAP_MSGS_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Byte>* Combine(::Il2CppArray<::System::Byte>* B2F74ABFCB1811C7, ::Il2CppArray<::System::Byte>* A3C50090E3D2FDF8)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + TCPSERVER_SIMPLEPROTOCOLFILTER_COMBINE_OFFSET))(B2F74ABFCB1811C7, A3C50090E3D2FDF8);
		}

		::Il2CppArray<::System::Byte>* Slice(::Il2CppArray<::System::Byte>* FF234AD3F764F6AB, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + TCPSERVER_SIMPLEPROTOCOLFILTER_SLICE_OFFSET))(this, FF234AD3F764F6AB, BE821AEA28752116, E45CE7A56D9DD493);
		}

		::System::Void input(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + TCPSERVER_SIMPLEPROTOCOLFILTER_INPUT_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
