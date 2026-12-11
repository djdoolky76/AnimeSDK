#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BE9ABCDBAB173813;
namespace Proto { class NpcBirthdayDecorationSubmitRsp; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BE9ABCDBAB173813_A4BB7734AC5063F7_AE96AC287DDF1FBD_OFFSET UNITYSDK_OFFSET(0xBD3FF60)
#define BE9ABCDBAB173813_A4BB7734AC5063F7__CTOR_OFFSET UNITYSDK_OFFSET(0xBD3FBA0)

inline static constexpr unsigned int BE9ABCDBAB173813_A4BB7734AC5063F7_TypeDefinitionIndex = 10598;

class BE9ABCDBAB173813_A4BB7734AC5063F7 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* E6D95316BF6A270C; // 0x10
	::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x18
	::BE9ABCDBAB173813* BC616BB28EA26010; // 0x20
	::System::UInt32 F342E1E0860FA90A; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_A4BB7734AC5063F7__CTOR_OFFSET))(this);
	}

	::System::Void AE96AC287DDF1FBD(::Proto::NpcBirthdayDecorationSubmitRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayDecorationSubmitRsp*))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_A4BB7734AC5063F7_AE96AC287DDF1FBD_OFFSET))(this, B211F7802949BF11);
	}
};
