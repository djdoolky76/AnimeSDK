#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class StartWorldPreOccupyRsp; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define FFC503CD2006C7A3_ACE838C4F683EB9F_E003E4F5209AEA7A_OFFSET UNITYSDK_OFFSET(0x987E1F0)
#define FFC503CD2006C7A3_ACE838C4F683EB9F__CTOR_OFFSET UNITYSDK_OFFSET(0x987C7D0)

inline static constexpr unsigned int FFC503CD2006C7A3_ACE838C4F683EB9F_TypeDefinitionIndex = 21913;

class FFC503CD2006C7A3_ACE838C4F683EB9F : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*>* B3D271288425E9AB; // 0x10
	::System::Action_1<::System::Boolean>* A75FEDB0B4765089; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_ACE838C4F683EB9F__CTOR_OFFSET))(this);
	}

	::System::Void E003E4F5209AEA7A(::Proto::StartWorldPreOccupyRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StartWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + FFC503CD2006C7A3_ACE838C4F683EB9F_E003E4F5209AEA7A_OFFSET))(this, B211F7802949BF11);
	}
};
