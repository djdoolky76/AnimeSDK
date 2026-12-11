#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFAFD74660A32DA1;
namespace Proto { class EntityData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraManager; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }
namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeWorldEditor; }

#define FFAFD74660A32DA1_B953CAC0C4A7D23A_E35A7A20A2A2CE20_OFFSET UNITYSDK_OFFSET(0xB129520)
#define FFAFD74660A32DA1_B953CAC0C4A7D23A_E647E62AFFDAD40C_OFFSET UNITYSDK_OFFSET(0xB129550)
#define FFAFD74660A32DA1_B953CAC0C4A7D23A_F13E06005DB039D2_OFFSET UNITYSDK_OFFSET(0xB129610)
#define FFAFD74660A32DA1_B953CAC0C4A7D23A_FC79C8FC1E810AB0_OFFSET UNITYSDK_OFFSET(0xB129370)
#define FFAFD74660A32DA1_B953CAC0C4A7D23A_FD12CFA96E5A3B46_OFFSET UNITYSDK_OFFSET(0xB129460)
#define FFAFD74660A32DA1_B953CAC0C4A7D23A__CTOR_OFFSET UNITYSDK_OFFSET(0xB129360)

inline static constexpr unsigned int FFAFD74660A32DA1_B953CAC0C4A7D23A_TypeDefinitionIndex = 6418;

class FFAFD74660A32DA1_B953CAC0C4A7D23A : public ::System::Object
{
public:
	::System::String* EAA09CAE256B20C3; // 0x10
	::System::Action* EEE24EDED896A2B9; // 0x18
	::miHoYo::HYG::HYGCamera::HYGCameraManager* F047DCE90523EACD; // 0x20
	::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* BC4D74D2753B4ED8; // 0x28
	::FFAFD74660A32DA1* BC616BB28EA26010; // 0x30
	::System::Action* E80565829E3A6839; // 0x38
	::System::Action* B1FA7091AE2288CE; // 0x40
	::miHoYo::HYG::WorldEdit::Runtime::RuntimeWorldEditor* A4098BC0C52BC945; // 0x48
	::System::Collections::Generic::List_1<::Proto::EntityData*>* AE10FE8CCA9275C3; // 0x50
	::System::Boolean F63BDA64ADF0A832; // 0x58
	::System::Boolean ECEF4603DA56324F; // 0x59
	::System::Byte _padding0[0x2];
	::System::Int32 F059165F498E9BF4; // 0x5C
	::System::Boolean BDA15297626AB020; // 0x60
	::System::Boolean E0ACA5E0D62B2602; // 0x61
	::System::Boolean B8CDDE79D9007B4A; // 0x62
	::System::Byte _padding1[0x1];
	::System::Int32 B6D29A0189112A97; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B953CAC0C4A7D23A__CTOR_OFFSET))(this);
	}

	::System::Void FC79C8FC1E810AB0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B953CAC0C4A7D23A_FC79C8FC1E810AB0_OFFSET))(this);
	}

	::System::Void FD12CFA96E5A3B46()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B953CAC0C4A7D23A_FD12CFA96E5A3B46_OFFSET))(this);
	}

	::System::Void E35A7A20A2A2CE20()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B953CAC0C4A7D23A_E35A7A20A2A2CE20_OFFSET))(this);
	}

	::System::Void E647E62AFFDAD40C(::miHoYo::HYG::HYGCamera::HYGCameraState* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B953CAC0C4A7D23A_E647E62AFFDAD40C_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void F13E06005DB039D2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFAFD74660A32DA1_B953CAC0C4A7D23A_F13E06005DB039D2_OFFSET))(this);
	}
};
