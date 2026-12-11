#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace Proto { class SceneClientActionData; }
namespace Proto { class SceneCompsData; }
namespace Proto { class SceneCompsDataNotify; }
namespace Proto { class SelfEnterSceneNotify; }

#define FAA25F0075BF2892_A7588290A6D89172_OFFSET UNITYSDK_OFFSET(0x8BA43A0)
#define FAA25F0075BF2892_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0x8BA4C60)
#define FAA25F0075BF2892_BA041B79FC042123_OFFSET UNITYSDK_OFFSET(0x8BA4AA0)
#define FAA25F0075BF2892_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x8BA4C70)
#define FAA25F0075BF2892_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0x8BA4BA0)
#define FAA25F0075BF2892_E517B36FADB1382B_OFFSET UNITYSDK_OFFSET(0x8BA4850)
#define FAA25F0075BF2892_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x8BA46B0)
#define FAA25F0075BF2892_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0x8BA4BB0)
#define FAA25F0075BF2892_FFA710B9F2D477E1_OFFSET UNITYSDK_OFFSET(0x8BA4600)
#define FAA25F0075BF2892__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA4A70)

inline static constexpr unsigned int FAA25F0075BF2892_TypeDefinitionIndex = 20711;

class FAA25F0075BF2892 : public ::miHoYo::HYG::BaseModule
{
public:
	::HYGProtoTool::ProtoRef_1<::Proto::SceneCompsData*> A697DD9C7FE9D6DB; // 0x10
	::System::Byte _padding0[0x8];
	::HYGProtoTool::ProtoRef_1<::Proto::SceneClientActionData*> E56B50BF388A35AB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAA25F0075BF2892__CTOR_OFFSET))(this);
	}

	::System::Void A7588290A6D89172(::Proto::SelfEnterSceneNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SelfEnterSceneNotify*))((::PBYTE)hIl2Cpp + FAA25F0075BF2892_A7588290A6D89172_OFFSET))(this, E05ADB366E3A07DE);
	}

	::HYGProtoTool::ProtoRef_1<::Proto::SceneClientActionData*> FFA710B9F2D477E1()
	{
		return ((::HYGProtoTool::ProtoRef_1<::Proto::SceneClientActionData*>(*)(::PVOID))((::PBYTE)hIl2Cpp + FAA25F0075BF2892_FFA710B9F2D477E1_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAA25F0075BF2892_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void E517B36FADB1382B(::Proto::SceneCompsDataNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsDataNotify*))((::PBYTE)hIl2Cpp + FAA25F0075BF2892_E517B36FADB1382B_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void BA041B79FC042123()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAA25F0075BF2892_BA041B79FC042123_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAA25F0075BF2892_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAA25F0075BF2892_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAA25F0075BF2892_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAA25F0075BF2892_E01ABC239F0E88C1_OFFSET))(this);
	}
};
