#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/RestartSetting.h"

namespace Proto { class SceneEntityBatchRestoreInitialStateRsp; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A8A4416CE4B6DF52_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA5E8DA0)
#define A8A4416CE4B6DF52_A94F3AE947DD2675_OFFSET UNITYSDK_OFFSET(0xA5E8DB0)
#define A8A4416CE4B6DF52_B5DA86E327F9A307_OFFSET UNITYSDK_OFFSET(0xA5E81B0)
#define A8A4416CE4B6DF52_BEBC41860176DBC8_OFFSET UNITYSDK_OFFSET(0xA5E8710)
#define A8A4416CE4B6DF52_E9B9DABCAA7C1F89_OFFSET UNITYSDK_OFFSET(0xA5E8820)
#define A8A4416CE4B6DF52_F920FA22D3F0E350_OFFSET UNITYSDK_OFFSET(0xA5E7EE0)
#define A8A4416CE4B6DF52_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA5E8F10)
#define A8A4416CE4B6DF52_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0xA5E8AA0)
#define A8A4416CE4B6DF52_FE135A00C0D04131_OFFSET UNITYSDK_OFFSET(0xA5E8BE0)
#define A8A4416CE4B6DF52__CTOR_OFFSET UNITYSDK_OFFSET(0xA5E8E70)

inline static constexpr unsigned int A8A4416CE4B6DF52_TypeDefinitionIndex = 2746;

class A8A4416CE4B6DF52 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::String* A1DE60CAB6F3D8F5; // 0x0
	// static const ::System::Int32 FA18FF3BC9E0DF4D = 0x40; // 0x0
	// static const ::System::UInt32 F6DFE0E5FADD6AD7 = 0x1; // 0x0
	::System::Collections::Generic::HashSet_1<::System::UInt64>* B9F8CE5593BD3F4A; // 0x58
	::System::Boolean B19FE4E3E7A0A7F0; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A4416CE4B6DF52__CTOR_OFFSET))(this);
	}

	::System::Boolean F920FA22D3F0E350()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A4416CE4B6DF52_F920FA22D3F0E350_OFFSET))(this);
	}

	::System::Void BEBC41860176DBC8(::Proto::SceneEntityBatchRestoreInitialStateRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBatchRestoreInitialStateRsp*))((::PBYTE)hIl2Cpp + A8A4416CE4B6DF52_BEBC41860176DBC8_OFFSET))(this, B211F7802949BF11);
	}

	::System::Boolean E9B9DABCAA7C1F89(::System::UInt64 E436AE464A35D3CF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A8A4416CE4B6DF52_E9B9DABCAA7C1F89_OFFSET))(this, E436AE464A35D3CF);
	}

	::System::Boolean FBD7C636609A3FC2(::miHoYo::HYG::Entities::RestartSetting& FBB57872A8B7C604)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::RestartSetting&))((::PBYTE)hIl2Cpp + A8A4416CE4B6DF52_FBD7C636609A3FC2_OFFSET))(this, FBB57872A8B7C604);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A4416CE4B6DF52_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Boolean A94F3AE947DD2675(::System::UInt64 E436AE464A35D3CF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + A8A4416CE4B6DF52_A94F3AE947DD2675_OFFSET))(this, E436AE464A35D3CF);
	}

	::System::Boolean B5DA86E327F9A307(::System::Collections::Generic::List_1<::System::UInt64>* E5BF78681A2ACEEB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + A8A4416CE4B6DF52_B5DA86E327F9A307_OFFSET))(this, E5BF78681A2ACEEB);
	}

	static ::System::Boolean FE135A00C0D04131(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A8A4416CE4B6DF52_FE135A00C0D04131_OFFSET))(A729875DF9D84702);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A8A4416CE4B6DF52_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
