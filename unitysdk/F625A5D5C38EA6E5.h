#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/AttachVideoMode.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F625A5D5C38EA6E5_A2FE122005A5EE82_OFFSET UNITYSDK_OFFSET(0xCD39D90)
#define F625A5D5C38EA6E5_A4EC4384CA10251A_OFFSET UNITYSDK_OFFSET(0xCD39B20)
#define F625A5D5C38EA6E5_A55FD99B27185142_OFFSET UNITYSDK_OFFSET(0xCD39A80)
#define F625A5D5C38EA6E5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCD39B40)
#define F625A5D5C38EA6E5_A87386AF524F07E6_OFFSET UNITYSDK_OFFSET(0xCD39D50)
#define F625A5D5C38EA6E5_B4B2A664EB58AECC_OFFSET UNITYSDK_OFFSET(0xCD39DA0)
#define F625A5D5C38EA6E5_B4FCA74768CDFED7_OFFSET UNITYSDK_OFFSET(0xCD39AA0)
#define F625A5D5C38EA6E5_B6DD7AD08C1DFA67_OFFSET UNITYSDK_OFFSET(0xCD39B30)
#define F625A5D5C38EA6E5_BD79261E63B51940_OFFSET UNITYSDK_OFFSET(0xCD39A50)
#define F625A5D5C38EA6E5_BF94E833BF765C09_OFFSET UNITYSDK_OFFSET(0xCD39A70)
#define F625A5D5C38EA6E5_E11E1E08291D28A0_OFFSET UNITYSDK_OFFSET(0xCD39D60)
#define F625A5D5C38EA6E5_E1FD5E1EA83B138D_OFFSET UNITYSDK_OFFSET(0xCD39A90)
#define F625A5D5C38EA6E5_E3A20C19A92F883E_OFFSET UNITYSDK_OFFSET(0xCD39AB0)
#define F625A5D5C38EA6E5_E70E0259F139A988_OFFSET UNITYSDK_OFFSET(0xCD39D70)
#define F625A5D5C38EA6E5_EA131E5B7CA8F613_OFFSET UNITYSDK_OFFSET(0xCD39D20)
#define F625A5D5C38EA6E5_EC2101AC65E3453E_OFFSET UNITYSDK_OFFSET(0xCD39D10)
#define F625A5D5C38EA6E5_F3149FBC2CFA104E_OFFSET UNITYSDK_OFFSET(0xCD39B10)
#define F625A5D5C38EA6E5_F42A49A5D0E67448_OFFSET UNITYSDK_OFFSET(0xCD39D30)
#define F625A5D5C38EA6E5_FBAE0BB4CD01D983_OFFSET UNITYSDK_OFFSET(0xCD39A30)
#define F625A5D5C38EA6E5_FF63949C2039A221_OFFSET UNITYSDK_OFFSET(0xCD39D80)
#define F625A5D5C38EA6E5_FFC65DA30CB55B96_OFFSET UNITYSDK_OFFSET(0xCD39A60)
#define F625A5D5C38EA6E5__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCD39DB0)
#define F625A5D5C38EA6E5__CTOR_OFFSET UNITYSDK_OFFSET(0xCD39AC0)

inline static constexpr unsigned int F625A5D5C38EA6E5_TypeDefinitionIndex = 16132;

struct alignas(8) F625A5D5C38EA6E5
{
	::System::UInt32 FFC48FE01366930E; // 0x10
	::miHoYo::HYG::Entities::AttachVideoMode FBBA3AC60CCCDFA0; // 0x14
	::UnityEngine::Vector3 A94DFC0B80E486BB; // 0x18
	::UnityEngine::Vector3 BC5FBEEC7AA71103; // 0x24
	::System::Action_1<::System::Int64>* B3691859EB6BE146; // 0x30
	::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* A66B9E0F9AB95C65; // 0x38
	::System::Action_1<::UnityEngine::GameObject*>* FE899D14DB822B2F; // 0x40
	::System::Action* AF3DAA11693F090E; // 0x48
	::System::UInt32 FCEE3E1083584DAB; // 0x50
	::System::UInt32 F634F69B2FE48C2D; // 0x54

	::System::Void _ctor(::System::UInt32 F587995595C81441, ::miHoYo::HYG::Entities::AttachVideoMode AD0883B4E44D676B, ::UnityEngine::Vector3 BD21A0B4FA7213AB, ::UnityEngine::Vector3 BBA92D5EF22BBDBA, ::System::Action_1<::System::Int64>* AE0F3793F176A7C5, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* FED6C8BDB245CAAE, ::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C, ::System::Action* AA3A34D3A558ECAE, ::System::UInt32 E50AEA606948FE8C, ::System::UInt32 A802A0873C7995D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::AttachVideoMode, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action_1<::System::Int64>*, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::Action*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5__CTOR_OFFSET))(this, F587995595C81441, AD0883B4E44D676B, BD21A0B4FA7213AB, BBA92D5EF22BBDBA, AE0F3793F176A7C5, FED6C8BDB245CAAE, A029543E5BCC5D7C, AA3A34D3A558ECAE, E50AEA606948FE8C, A802A0873C7995D6);
	}

	::System::Void _ctor_1(::System::UInt32 F587995595C81441, ::miHoYo::HYG::Entities::AttachVideoMode AD0883B4E44D676B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::AttachVideoMode))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5__CTOR_1_OFFSET))(this, F587995595C81441, AD0883B4E44D676B);
	}

	::UnityEngine::Vector3 FBAE0BB4CD01D983()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_FBAE0BB4CD01D983_OFFSET))(this);
	}

	::System::Void BD79261E63B51940(::System::Action_1<::UnityEngine::GameObject*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_BD79261E63B51940_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* FFC65DA30CB55B96()
	{
		return ((::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_FFC65DA30CB55B96_OFFSET))(this);
	}

	::System::Void BF94E833BF765C09(::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_BF94E833BF765C09_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A55FD99B27185142(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_A55FD99B27185142_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E1FD5E1EA83B138D(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_E1FD5E1EA83B138D_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 B4FCA74768CDFED7()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_B4FCA74768CDFED7_OFFSET))(this);
	}

	::System::Void E3A20C19A92F883E(::miHoYo::HYG::Entities::AttachVideoMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AttachVideoMode))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_E3A20C19A92F883E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action* F3149FBC2CFA104E()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_F3149FBC2CFA104E_OFFSET))(this);
	}

	::System::UInt32 A4EC4384CA10251A()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_A4EC4384CA10251A_OFFSET))(this);
	}

	::System::UInt32 B6DD7AD08C1DFA67()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_B6DD7AD08C1DFA67_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action_1<::UnityEngine::GameObject*>* EC2101AC65E3453E()
	{
		return ((::System::Action_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_EC2101AC65E3453E_OFFSET))(this);
	}

	::System::Void EA131E5B7CA8F613(::System::Action_1<::System::Int64>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int64>*))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_EA131E5B7CA8F613_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 F42A49A5D0E67448()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_F42A49A5D0E67448_OFFSET))(this);
	}

	::System::Void A87386AF524F07E6(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_A87386AF524F07E6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E11E1E08291D28A0(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_E11E1E08291D28A0_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::AttachVideoMode E70E0259F139A988()
	{
		return ((::miHoYo::HYG::Entities::AttachVideoMode(*)(::PVOID))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_E70E0259F139A988_OFFSET))(this);
	}

	::System::Action_1<::System::Int64>* FF63949C2039A221()
	{
		return ((::System::Action_1<::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_FF63949C2039A221_OFFSET))(this);
	}

	::System::Void A2FE122005A5EE82(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_A2FE122005A5EE82_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B4B2A664EB58AECC(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F625A5D5C38EA6E5_B4B2A664EB58AECC_OFFSET))(this, E195662459BB85EA);
	}
};
