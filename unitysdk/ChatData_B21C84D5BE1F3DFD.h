#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ChannelChatRsp; }
namespace System { template <typename T> class Action_1; }

#define CHATDATA_B21C84D5BE1F3DFD_ACA495B89BDDFAF2_OFFSET UNITYSDK_OFFSET(0xA187D70)
#define CHATDATA_B21C84D5BE1F3DFD__CTOR_OFFSET UNITYSDK_OFFSET(0xA179F30)

inline static constexpr unsigned int ChatData_B21C84D5BE1F3DFD_TypeDefinitionIndex = 24007;

class ChatData_B21C84D5BE1F3DFD : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* A47B8438B7CF25A1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_B21C84D5BE1F3DFD__CTOR_OFFSET))(this);
	}

	::System::Void ACA495B89BDDFAF2(::Proto::ChannelChatRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ChannelChatRsp*))((::PBYTE)hIl2Cpp + CHATDATA_B21C84D5BE1F3DFD_ACA495B89BDDFAF2_OFFSET))(this, B211F7802949BF11);
	}
};
