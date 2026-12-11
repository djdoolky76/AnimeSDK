#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B10B73EE56D20541;
namespace Proto { class UploadGetParamRsp; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define B10B73EE56D20541_B7E05864E5B7EFCE_FD641917F66B5CA4_OFFSET UNITYSDK_OFFSET(0xA421CD0)
#define B10B73EE56D20541_B7E05864E5B7EFCE__CTOR_OFFSET UNITYSDK_OFFSET(0xA41D730)

inline static constexpr unsigned int B10B73EE56D20541_B7E05864E5B7EFCE_TypeDefinitionIndex = 24855;

class B10B73EE56D20541_B7E05864E5B7EFCE : public ::System::Object
{
public:
	::B10B73EE56D20541* BC616BB28EA26010; // 0x10
	::System::String* FD790FDF88129595; // 0x18
	::Il2CppArray<::System::Byte>* B5CE8595053AAA54; // 0x20
	::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x28
	::System::Boolean BBF98B2F7B0EAD67; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B10B73EE56D20541_B7E05864E5B7EFCE__CTOR_OFFSET))(this);
	}

	::System::Void FD641917F66B5CA4(::Proto::UploadGetParamRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::UploadGetParamRsp*))((::PBYTE)hIl2Cpp + B10B73EE56D20541_B7E05864E5B7EFCE_FD641917F66B5CA4_OFFSET))(this, B211F7802949BF11);
	}
};
