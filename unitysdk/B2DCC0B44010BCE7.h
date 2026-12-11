#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class E1E5C2BBA4D0FD12;
class E2B2B40CCE505C94;
class E6B15A485903AB81;
class FF0BFEE1A82F1B41;
namespace Cinemachine { class CinemachineVirtualCamera; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class VolumeProfile; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }
namespace miHoYo::HYG::Performance { class PTimelineJob; }

#define B2DCC0B44010BCE7_A1ABBFDE3809BECC_OFFSET UNITYSDK_OFFSET(0xD02AFE0)
#define B2DCC0B44010BCE7_A1CEA45CF77C3561_OFFSET UNITYSDK_OFFSET(0xD02B670)
#define B2DCC0B44010BCE7_A209275CB8836608_OFFSET UNITYSDK_OFFSET(0xD028BB0)
#define B2DCC0B44010BCE7_A3DE389808ACDE2C_OFFSET UNITYSDK_OFFSET(0xD02A5D0)
#define B2DCC0B44010BCE7_A85739B65DE37B73_OFFSET UNITYSDK_OFFSET(0xD02A2D0)
#define B2DCC0B44010BCE7_AB122F62DE65324E_OFFSET UNITYSDK_OFFSET(0xD02AE50)
#define B2DCC0B44010BCE7_AB47571201EE514F_OFFSET UNITYSDK_OFFSET(0xD0286E0)
#define B2DCC0B44010BCE7_AB895C7BF2AA7B01_OFFSET UNITYSDK_OFFSET(0xD02A150)
#define B2DCC0B44010BCE7_AD42C36C8FC3FE22_OFFSET UNITYSDK_OFFSET(0xD029FB0)
#define B2DCC0B44010BCE7_B0B33DC19115FBE1_OFFSET UNITYSDK_OFFSET(0xD0285F0)
#define B2DCC0B44010BCE7_B4FFB77A9A60B449_OFFSET UNITYSDK_OFFSET(0xD02AC20)
#define B2DCC0B44010BCE7_BAB2E15C746F389D_OFFSET UNITYSDK_OFFSET(0xD02A850)
#define B2DCC0B44010BCE7_BAF576FAB5ACE383_OFFSET UNITYSDK_OFFSET(0xD027970)
#define B2DCC0B44010BCE7_BC9B8A3B35CF7F2F_OFFSET UNITYSDK_OFFSET(0xD027D20)
#define B2DCC0B44010BCE7_BD6FC8D625E508BA_OFFSET UNITYSDK_OFFSET(0xD028470)
#define B2DCC0B44010BCE7_BE70321E8D36D604_OFFSET UNITYSDK_OFFSET(0xD0289E0)
#define B2DCC0B44010BCE7_BE7E832F7082C2BF_OFFSET UNITYSDK_OFFSET(0xD02A5E0)
#define B2DCC0B44010BCE7_BF47388B863C3301_OFFSET UNITYSDK_OFFSET(0xD02B680)
#define B2DCC0B44010BCE7_BFFF919AB48C0529_OFFSET UNITYSDK_OFFSET(0xD027D10)
#define B2DCC0B44010BCE7_E043660040D9D31B_OFFSET UNITYSDK_OFFSET(0xD027DE0)
#define B2DCC0B44010BCE7_E106F37895BB9D60_OFFSET UNITYSDK_OFFSET(0xD02BB70)
#define B2DCC0B44010BCE7_E148C5CEB57E569E_OFFSET UNITYSDK_OFFSET(0xD027B50)
#define B2DCC0B44010BCE7_E1682B45A8A9B1A5_OFFSET UNITYSDK_OFFSET(0xD028FA0)
#define B2DCC0B44010BCE7_E1A10B8D9D33706A_OFFSET UNITYSDK_OFFSET(0xD02A8F0)
#define B2DCC0B44010BCE7_E1EBD3A61E5FD294_OFFSET UNITYSDK_OFFSET(0xD029AF0)
#define B2DCC0B44010BCE7_E3979DADF03E3610_OFFSET UNITYSDK_OFFSET(0xD02B6C0)
#define B2DCC0B44010BCE7_E6D6B62A1E6F562D_OFFSET UNITYSDK_OFFSET(0xD029DB0)
#define B2DCC0B44010BCE7_E91DE6955A62A013_OFFSET UNITYSDK_OFFSET(0xD028790)
#define B2DCC0B44010BCE7_EAD3F88825B13BDF_OFFSET UNITYSDK_OFFSET(0xD02ADB0)
#define B2DCC0B44010BCE7_F1DD380FAB6C2FF1_OFFSET UNITYSDK_OFFSET(0xD02A900)
#define B2DCC0B44010BCE7_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xD0293E0)
#define B2DCC0B44010BCE7_F4AC5935D9BB88AE_OFFSET UNITYSDK_OFFSET(0xD028780)
#define B2DCC0B44010BCE7_F5CC9AADE99E711C_OFFSET UNITYSDK_OFFSET(0xD02A450)
#define B2DCC0B44010BCE7_F74327286CFE37F8_OFFSET UNITYSDK_OFFSET(0xD02AFF0)
#define B2DCC0B44010BCE7_FF196B67FF9D88DA_OFFSET UNITYSDK_OFFSET(0xD029220)
#define B2DCC0B44010BCE7__CTOR_OFFSET UNITYSDK_OFFSET(0xD028BC0)

inline static constexpr unsigned int B2DCC0B44010BCE7_TypeDefinitionIndex = 1759;

class B2DCC0B44010BCE7 : public ::System::Object
{
public:
	static ::B2DCC0B44010BCE7** StaticGet_BB69D094D23CE0D9()
	{
		return (::B2DCC0B44010BCE7**)Il2CppClass::FromTypeDefinitionIndex(B2DCC0B44010BCE7_TypeDefinitionIndex)->GetStaticField(0x105D0, 2);
	}
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::E6B15A485903AB81*, ::System::Action*>>* E26CED7DD0C3C3C0; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* EED8EFAA9554C77A; // 0x18
	::UnityEngine::Rendering::VolumeProfile* B2376717DA7DA8A2; // 0x20
	::Cinemachine::CinemachineVirtualCamera* F323D62EDFCE7510; // 0x28
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::String*, ::miHoYo::HYG::VFXHandle>>* B2BA12CE525D9D33; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Action*>* BDEE00B0CF12F5FF; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::FF0BFEE1A82F1B41*>* BA437D3834E77F76; // 0x40
	::E1E5C2BBA4D0FD12* BD301D3B25C7D72E; // 0x48
	::System::Collections::Generic::List_1<::E6B15A485903AB81*>* B14F8DD95D06E9F7; // 0x50
	::System::Collections::Generic::List_1<::E2B2B40CCE505C94*>* A8186DEC32AF3E56; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* E80AE09E72D04B10; // 0x60
	::System::Collections::Generic::List_1<::E6B15A485903AB81*>* E9BD5BCDC2427093; // 0x68
	::System::Single A889644F831C6EA9; // 0x70
	::System::Boolean FB3A3AC7B054E2E8; // 0x74
	::System::Boolean A3054489E1942136; // 0x75
	::System::Boolean A24431A84B989301; // 0x76
	::System::Boolean A763267C9EC633CD; // 0x77
	::System::Boolean E3C2D3EC2B0D50E0; // 0x78
	::System::Boolean ADC8CAF9BDDB68AE; // 0x79
	::System::Boolean FECB82FD6A9199AC; // 0x7A
	::System::Boolean B37BAEF1556FB9E3; // 0x7B
	::UnityEngine::Vector3 B2104E20182A2567; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7__CTOR_OFFSET))(this);
	}

	static ::miHoYo::HYG::Performance::PTimelineJob* BAF576FAB5ACE383(::System::String* F91819856C862CCF)
	{
		return ((::miHoYo::HYG::Performance::PTimelineJob*(*)(::System::String*))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_BAF576FAB5ACE383_OFFSET))(F91819856C862CCF);
	}

	::System::Void E148C5CEB57E569E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_E148C5CEB57E569E_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* BFFF919AB48C0529()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_BFFF919AB48C0529_OFFSET))(this);
	}

	::System::Void BC9B8A3B35CF7F2F(::System::Single A304563C19C0F5A9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_BC9B8A3B35CF7F2F_OFFSET))(this, A304563C19C0F5A9);
	}

	::UnityEngine::Vector3 E043660040D9D31B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_E043660040D9D31B_OFFSET))(this);
	}

	::System::Void BD6FC8D625E508BA(::E2B2B40CCE505C94* B9DDAB026C18DB0B)
	{
		return ((::System::Void(*)(::PVOID, ::E2B2B40CCE505C94*))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_BD6FC8D625E508BA_OFFSET))(this, B9DDAB026C18DB0B);
	}

	::System::Void B0B33DC19115FBE1(::E2B2B40CCE505C94* B9DDAB026C18DB0B)
	{
		return ((::System::Void(*)(::PVOID, ::E2B2B40CCE505C94*))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_B0B33DC19115FBE1_OFFSET))(this, B9DDAB026C18DB0B);
	}

	::System::Boolean AB47571201EE514F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_AB47571201EE514F_OFFSET))(this);
	}

	::System::Void F4AC5935D9BB88AE(::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Action*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Action*>*))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_F4AC5935D9BB88AE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E91DE6955A62A013(::System::Boolean BAB6141463232CFA, ::System::Boolean F782061277DC3F81)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_E91DE6955A62A013_OFFSET))(this, BAB6141463232CFA, F782061277DC3F81);
	}

	::System::Collections::Generic::List_1<::E6B15A485903AB81*>* A209275CB8836608()
	{
		return ((::System::Collections::Generic::List_1<::E6B15A485903AB81*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_A209275CB8836608_OFFSET))(this);
	}

	::System::Void E1682B45A8A9B1A5(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_E1682B45A8A9B1A5_OFFSET))(this, F3750C4E81B54C2E);
	}

	::FF0BFEE1A82F1B41* FF196B67FF9D88DA(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::FF0BFEE1A82F1B41*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_FF196B67FF9D88DA_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Void AD42C36C8FC3FE22()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_AD42C36C8FC3FE22_OFFSET))(this);
	}

	::System::Void AB895C7BF2AA7B01(::miHoYo::HYG::HYGCamera::HYGCameraState* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_AB895C7BF2AA7B01_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void A85739B65DE37B73()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_A85739B65DE37B73_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* A3DE389808ACDE2C()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_A3DE389808ACDE2C_OFFSET))(this);
	}

	::System::Boolean BE7E832F7082C2BF(::System::String* F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_BE7E832F7082C2BF_OFFSET))(this, F91819856C862CCF);
	}

	::System::Void E6D6B62A1E6F562D(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_E6D6B62A1E6F562D_OFFSET))(this, E137857F053F828C);
	}

	::System::Void E1EBD3A61E5FD294()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_E1EBD3A61E5FD294_OFFSET))(this);
	}

	::System::Void BAB2E15C746F389D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_BAB2E15C746F389D_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Action*>* E1A10B8D9D33706A()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Action*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_E1A10B8D9D33706A_OFFSET))(this);
	}

	::System::Void F1DD380FAB6C2FF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_F1DD380FAB6C2FF1_OFFSET))(this);
	}

	::System::Void B4FFB77A9A60B449(::E6B15A485903AB81* F879317972E7450D, ::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::E6B15A485903AB81*, ::System::Action*))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_B4FFB77A9A60B449_OFFSET))(this, F879317972E7450D, B3D271288425E9AB);
	}

	::System::Boolean EAD3F88825B13BDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_EAD3F88825B13BDF_OFFSET))(this);
	}

	::System::Void AB122F62DE65324E(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_AB122F62DE65324E_OFFSET))(this, F3750C4E81B54C2E, E60C781D5FF2FD9B);
	}

	::System::Void A1ABBFDE3809BECC(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>*))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_A1ABBFDE3809BECC_OFFSET))(this, E195662459BB85EA);
	}

	::Cinemachine::CinemachineVirtualCamera* F74327286CFE37F8()
	{
		return ((::Cinemachine::CinemachineVirtualCamera*(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_F74327286CFE37F8_OFFSET))(this);
	}

	::System::Void A1CEA45CF77C3561(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_A1CEA45CF77C3561_OFFSET))(this, E195662459BB85EA);
	}

	static ::B2DCC0B44010BCE7* BF47388B863C3301()
	{
		return ((::B2DCC0B44010BCE7*(*)())((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_BF47388B863C3301_OFFSET))();
	}

	::System::Void E3979DADF03E3610()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_E3979DADF03E3610_OFFSET))(this);
	}

	::UnityEngine::Rendering::VolumeProfile* F5CC9AADE99E711C()
	{
		return ((::UnityEngine::Rendering::VolumeProfile*(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_F5CC9AADE99E711C_OFFSET))(this);
	}

	::System::Void BE70321E8D36D604()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_BE70321E8D36D604_OFFSET))(this);
	}

	::System::Void E106F37895BB9D60()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2DCC0B44010BCE7_E106F37895BB9D60_OFFSET))(this);
	}
};
