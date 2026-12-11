#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/PhotoEntityConditionEntityKind.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FA9A52317C46A8D2_F4E309A0639FD1D7_BFD586948EE34220_OFFSET UNITYSDK_OFFSET(0xC38F330)
#define FA9A52317C46A8D2_F4E309A0639FD1D7_E4389C1B3053126D_OFFSET UNITYSDK_OFFSET(0xC38F140)
#define FA9A52317C46A8D2_F4E309A0639FD1D7_EFDB0FF104825A74_OFFSET UNITYSDK_OFFSET(0xC38F490)
#define FA9A52317C46A8D2_F4E309A0639FD1D7_F2D753E0625B1358_OFFSET UNITYSDK_OFFSET(0xC38F8C0)
#define FA9A52317C46A8D2_F4E309A0639FD1D7_FF41AD946C527244_OFFSET UNITYSDK_OFFSET(0xC38F1E0)
#define FA9A52317C46A8D2_F4E309A0639FD1D7__CTOR_OFFSET UNITYSDK_OFFSET(0xC38EE00)

inline static constexpr unsigned int FA9A52317C46A8D2_F4E309A0639FD1D7_TypeDefinitionIndex = 12562;

class FA9A52317C46A8D2_F4E309A0639FD1D7 : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::Entity>* A1C66C1590A3303E; // 0x10
	::System::UInt64 F882F5590D369E68; // 0x18

	::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::Entity>* E0243EE8D003509F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + FA9A52317C46A8D2_F4E309A0639FD1D7__CTOR_OFFSET))(this, E0243EE8D003509F);
	}

	::System::Int32 E4389C1B3053126D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FA9A52317C46A8D2_F4E309A0639FD1D7_E4389C1B3053126D_OFFSET))(this);
	}

	::System::UInt64 FF41AD946C527244(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA9A52317C46A8D2_F4E309A0639FD1D7_FF41AD946C527244_OFFSET))(this, A49D34EC4D431153);
	}

	::System::UInt32 BFD586948EE34220(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA9A52317C46A8D2_F4E309A0639FD1D7_BFD586948EE34220_OFFSET))(this, A49D34EC4D431153);
	}

	::miHoYo::HYG::PhotoEntityConditionEntityKind EFDB0FF104825A74(::System::Int32 A49D34EC4D431153)
	{
		return ((::miHoYo::HYG::PhotoEntityConditionEntityKind(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FA9A52317C46A8D2_F4E309A0639FD1D7_EFDB0FF104825A74_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Boolean F2D753E0625B1358(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FA9A52317C46A8D2_F4E309A0639FD1D7_F2D753E0625B1358_OFFSET))(this, A49D34EC4D431153, AF861BD530DB4C30);
	}
};
