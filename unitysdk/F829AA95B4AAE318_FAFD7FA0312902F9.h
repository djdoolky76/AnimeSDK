#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ChangeInstanceRsp; }
namespace System { template <typename T> class Action_1; }

#define F829AA95B4AAE318_FAFD7FA0312902F9_AD595CD8189AD0F0_OFFSET UNITYSDK_OFFSET(0xA8F2EB0)
#define F829AA95B4AAE318_FAFD7FA0312902F9_B908F15E0F6C5240_OFFSET UNITYSDK_OFFSET(0xA8F2EF0)
#define F829AA95B4AAE318_FAFD7FA0312902F9__CTOR_OFFSET UNITYSDK_OFFSET(0xA8F2EA0)

inline static constexpr unsigned int F829AA95B4AAE318_FAFD7FA0312902F9_TypeDefinitionIndex = 3529;

class F829AA95B4AAE318_FAFD7FA0312902F9 : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
	::System::Int32 FB574B075DC27931; // 0x18
	::System::Boolean ECEF4603DA56324F; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F829AA95B4AAE318_FAFD7FA0312902F9__CTOR_OFFSET))(this);
	}

	::System::Void AD595CD8189AD0F0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F829AA95B4AAE318_FAFD7FA0312902F9_AD595CD8189AD0F0_OFFSET))(this);
	}

	::System::Void B908F15E0F6C5240(::Proto::ChangeInstanceRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ChangeInstanceRsp*))((::PBYTE)hIl2Cpp + F829AA95B4AAE318_FAFD7FA0312902F9_B908F15E0F6C5240_OFFSET))(this, B211F7802949BF11);
	}
};
