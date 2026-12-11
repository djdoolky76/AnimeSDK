#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class Blackboard; }
namespace miHoYo::HYG { class ConfigVarContextWithBb; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BbVarSetter; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }
namespace miHoYo::HYG::HYGCamera::Template { class CameraMoveConfig; }

#define AED3469EA62FA9EF_A6D6EA104914D91A_OFFSET UNITYSDK_OFFSET(0xA0027B0)
#define AED3469EA62FA9EF_A7FBB7B620F54A02_OFFSET UNITYSDK_OFFSET(0xA002D60)
#define AED3469EA62FA9EF_A82571723D1E20A2_OFFSET UNITYSDK_OFFSET(0xA0023B0)
#define AED3469EA62FA9EF_B07322D424DBF12C_OFFSET UNITYSDK_OFFSET(0xA0022E0)
#define AED3469EA62FA9EF_B721443C5A17E068_OFFSET UNITYSDK_OFFSET(0xA002B60)
#define AED3469EA62FA9EF_B931488F26A43387_OFFSET UNITYSDK_OFFSET(0xA0023A0)
#define AED3469EA62FA9EF_BABD62F7F7BE90DD_OFFSET UNITYSDK_OFFSET(0xA002470)
#define AED3469EA62FA9EF_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA001FF0)
#define AED3469EA62FA9EF_E8291A0250DF2075_OFFSET UNITYSDK_OFFSET(0xA0023C0)
#define AED3469EA62FA9EF_EBEBAD990498253A_OFFSET UNITYSDK_OFFSET(0xA002210)
#define AED3469EA62FA9EF_F24BC88F5B738D60_OFFSET UNITYSDK_OFFSET(0xA0020E0)
#define AED3469EA62FA9EF_F2E9B642C32C3403_OFFSET UNITYSDK_OFFSET(0xA002B50)
#define AED3469EA62FA9EF_F9A508E53FBEA916_OFFSET UNITYSDK_OFFSET(0xA002990)
#define AED3469EA62FA9EF_FAC9F857F36C9012_OFFSET UNITYSDK_OFFSET(0xA002CA0)
#define AED3469EA62FA9EF_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0xA002CB0)
#define AED3469EA62FA9EF__CTOR_OFFSET UNITYSDK_OFFSET(0xA0022F0)

inline static constexpr unsigned int AED3469EA62FA9EF_TypeDefinitionIndex = 23656;

class AED3469EA62FA9EF : public ::System::Object
{
public:
	::miHoYo::HYG::ConfigVarContextWithBb* BB478EFCA1789C72; // 0x10
	::miHoYo::HYG::Blackboard* EE9A477046605D93; // 0x18
	::miHoYo::HYG::DataSharing::BbVarParams* FEA1AEF1E821CBC1; // 0x20
	::miHoYo::HYG::HYGCamera::HYGCameraState* F4E1010F94377D60; // 0x28
	::System::Action_1<::System::Boolean>* B6CBCB674917DA91; // 0x30
	::System::String* A553CB8E4DED045F; // 0x38
	::System::Action_1<::System::Boolean>* B9CA9AC316D53007; // 0x40
	::miHoYo::HYG::DataSharing::ConfigVarContext* EDA06434F21B4AEA; // 0x48
	::System::Boolean F35E240A2E86928D; // 0x50
	::System::Boolean EB7151CD96E2C822; // 0x51

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::miHoYo::HYG::HYGCamera::HYGCameraState* B07322D424DBF12C()
	{
		return ((::miHoYo::HYG::HYGCamera::HYGCameraState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_B07322D424DBF12C_OFFSET))(this);
	}

	::System::Boolean B931488F26A43387()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_B931488F26A43387_OFFSET))(this);
	}

	::System::Void A82571723D1E20A2(::miHoYo::HYG::HYGCamera::HYGCameraState* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_A82571723D1E20A2_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E8291A0250DF2075(::miHoYo::HYG::DataSharing::BbVarParams* A01C1FCEB1BA21E3, ::miHoYo::HYG::DataSharing::ConfigVarContext* AADAC4FFF0CC56F6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BbVarParams*, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_E8291A0250DF2075_OFFSET))(this, A01C1FCEB1BA21E3, AADAC4FFF0CC56F6);
	}

	::System::Void F24BC88F5B738D60(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_F24BC88F5B738D60_OFFSET))(this, B43ACA30C7AD4716);
	}

	::System::Boolean BABD62F7F7BE90DD(::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig* F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HYGCamera::Template::CameraMoveConfig*))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_BABD62F7F7BE90DD_OFFSET))(this, F060E33C3417F783);
	}

	::miHoYo::HYG::DataSharing::ConfigVarContext* F2E9B642C32C3403()
	{
		return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_F2E9B642C32C3403_OFFSET))(this);
	}

	::System::Void EBEBAD990498253A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_EBEBAD990498253A_OFFSET))(this);
	}

	::System::Void A6D6EA104914D91A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_A6D6EA104914D91A_OFFSET))(this);
	}

	::System::Boolean B721443C5A17E068(::System::String* A1700313EA953D0B, ::System::Action_1<::System::Boolean>* AC076349D84DE1D2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_B721443C5A17E068_OFFSET))(this, A1700313EA953D0B, AC076349D84DE1D2);
	}

	::miHoYo::HYG::DataSharing::BbVarSetter* F9A508E53FBEA916(::System::String* ADE16ED606CE9924)
	{
		return ((::miHoYo::HYG::DataSharing::BbVarSetter*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_F9A508E53FBEA916_OFFSET))(this, ADE16ED606CE9924);
	}

	::System::Action_1<::System::Boolean>* FAC9F857F36C9012()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_FAC9F857F36C9012_OFFSET))(this);
	}

	::System::Void FFB86C725ABFD310(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_FFB86C725ABFD310_OFFSET))(this, B43ACA30C7AD4716);
	}

	::System::Void A7FBB7B620F54A02(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AED3469EA62FA9EF_A7FBB7B620F54A02_OFFSET))(this, B43ACA30C7AD4716);
	}
};
