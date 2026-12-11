#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/WallCrawlerSettings.h"
#include "unitysdk/miHoYo/HYG/Entities/WallCrawlerState.h"
#include "unitysdk/miHoYo/HYG/Entities/WallMoveResult.h"
#include "unitysdk/AAD1058B12C396D2.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class E44271B4D77D0250;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define BC147092BC75F528_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xBE49480)
#define BC147092BC75F528_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xBE492F0)
#define BC147092BC75F528_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xBE48DD0)
#define BC147092BC75F528_A6B760447A594CB4_OFFSET UNITYSDK_OFFSET(0xBE44630)
#define BC147092BC75F528_B07322D424DBF12C_OFFSET UNITYSDK_OFFSET(0xBE48E00)
#define BC147092BC75F528_B420EA042A6A0B17_OFFSET UNITYSDK_OFFSET(0xBE482E0)
#define BC147092BC75F528_B4B4A83F2013F609_1_OFFSET UNITYSDK_OFFSET(0xBE46E50)
#define BC147092BC75F528_B4B4A83F2013F609_OFFSET UNITYSDK_OFFSET(0xBE46D10)
#define BC147092BC75F528_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBE491B0)
#define BC147092BC75F528_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xBE48B50)
#define BC147092BC75F528_B6539BEA1B1E4E58_OFFSET UNITYSDK_OFFSET(0xBE46910)
#define BC147092BC75F528_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xBE46180)
#define BC147092BC75F528_B7715C278D24FD24_OFFSET UNITYSDK_OFFSET(0xBE45040)
#define BC147092BC75F528_B8C076888F4B1F96_OFFSET UNITYSDK_OFFSET(0xBE46190)
#define BC147092BC75F528_B9FA4214D1F5B3FA_1_OFFSET UNITYSDK_OFFSET(0xBE48B80)
#define BC147092BC75F528_B9FA4214D1F5B3FA_OFFSET UNITYSDK_OFFSET(0xBE48580)
#define BC147092BC75F528_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xBE435C0)
#define BC147092BC75F528_BF4129657F4411B5_1_OFFSET UNITYSDK_OFFSET(0xBE495D0)
#define BC147092BC75F528_BF4129657F4411B5_OFFSET UNITYSDK_OFFSET(0xBE48D00)
#define BC147092BC75F528_E0AB2555D36E971A_OFFSET UNITYSDK_OFFSET(0xBE45660)
#define BC147092BC75F528_E12F9E6F81631D08_1_OFFSET UNITYSDK_OFFSET(0xBE49050)
#define BC147092BC75F528_E12F9E6F81631D08_OFFSET UNITYSDK_OFFSET(0xBE481A0)
#define BC147092BC75F528_E565C7F94BCB8B4F_OFFSET UNITYSDK_OFFSET(0xBE44F20)
#define BC147092BC75F528_E689371273797693_OFFSET UNITYSDK_OFFSET(0xBE45650)
#define BC147092BC75F528_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xBE461B0)
#define BC147092BC75F528_E874D039E54AA52B_OFFSET UNITYSDK_OFFSET(0xBE48190)
#define BC147092BC75F528_E91063CB1B2CCDE9_1_OFFSET UNITYSDK_OFFSET(0xBE43740)
#define BC147092BC75F528_E91063CB1B2CCDE9_OFFSET UNITYSDK_OFFSET(0xBE43600)
#define BC147092BC75F528_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xBE46640)
#define BC147092BC75F528_E99CCC1E8F62C4BB_OFFSET UNITYSDK_OFFSET(0xBE46150)
#define BC147092BC75F528_EA71E6E97B5B66D8_OFFSET UNITYSDK_OFFSET(0xBE48E30)
#define BC147092BC75F528_EDA53D216EFBDA04_OFFSET UNITYSDK_OFFSET(0xBE435D0)
#define BC147092BC75F528_EE0058A724DB8B92_OFFSET UNITYSDK_OFFSET(0xBE48DE0)
#define BC147092BC75F528_EF07F785D0018141_OFFSET UNITYSDK_OFFSET(0xBE48990)
#define BC147092BC75F528_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBE49490)
#define BC147092BC75F528_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBE497A0)
#define BC147092BC75F528_FA39A3F6A2D7E93D_OFFSET UNITYSDK_OFFSET(0xBE45370)
#define BC147092BC75F528__CCTOR_OFFSET UNITYSDK_OFFSET(0xBE45E40)
#define BC147092BC75F528__CTOR_OFFSET UNITYSDK_OFFSET(0xBE491A0)

inline static constexpr unsigned int BC147092BC75F528_TypeDefinitionIndex = 10914;

class BC147092BC75F528 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::Il2CppArray<::Il2CppArray<::UnityEngine::Vector3>*>** StaticGet_E6CE10239EF9735D()
	{
		return (::Il2CppArray<::Il2CppArray<::UnityEngine::Vector3>*>**)Il2CppClass::FromTypeDefinitionIndex(BC147092BC75F528_TypeDefinitionIndex)->GetStaticField(0xD250, 2);
	}
	static ::System::Collections::Generic::Stack_1<::System::Object*>** StaticGet_FF43552D3FE870B7()
	{
		return (::System::Collections::Generic::Stack_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(BC147092BC75F528_TypeDefinitionIndex)->GetStaticField(0xD258, 2);
	}
	// static const ::System::Single AE464EBF2065ED18; // 0x0
	// static const ::System::Int32 E1D854AF34BCAA80 = 0x10; // 0x0
	// static const ::System::Single E7AB4C6F03D59C2F; // 0x0
	// static const ::System::Single EB6615A33387336A; // 0x0
	// static const ::System::Single E53128481222AEE7; // 0x0
	// static const ::System::Single ACFBCB807EBD255F; // 0x0
	// static const ::System::Single E133675372DF975E; // 0x0
	::E44271B4D77D0250* E062AB2EDDB35A55; // 0x58
	::miHoYo::HYG::Entities::WallCrawlerState EDF47656FE384FB8; // 0x60
	::miHoYo::HYG::Entities::WallCrawlerSettings A8229A1B766A6966; // 0x94

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BC147092BC75F528__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528__CTOR_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BC147092BC75F528_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EDA53D216EFBDA04(::miHoYo::HYG::Entities::WallCrawlerSettings E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::WallCrawlerSettings))((::PBYTE)hIl2Cpp + BC147092BC75F528_EDA53D216EFBDA04_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E91063CB1B2CCDE9(::AAD1058B12C396D2& A1FBFC12775E323F, ::System::Boolean A512E202D054BD23, ::System::Single B9D7C59B22767E59)
	{
		return ((::System::Void(*)(::PVOID, ::AAD1058B12C396D2&, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + BC147092BC75F528_E91063CB1B2CCDE9_OFFSET))(this, A1FBFC12775E323F, A512E202D054BD23, B9D7C59B22767E59);
	}

	static ::System::Boolean A6B760447A594CB4(::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Single F7C0B59174E95AC1, ::miHoYo::HYG::Entities::WallCrawlerSettings& A2EE92131F221271, ::UnityEngine::Vector3& BA660324B03263C1, ::UnityEngine::Vector3& BBCBEBD114AEF6B4)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::Entities::WallCrawlerSettings&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + BC147092BC75F528_A6B760447A594CB4_OFFSET))(E9B0D312D0999C8E, F7C0B59174E95AC1, A2EE92131F221271, BA660324B03263C1, BBCBEBD114AEF6B4);
	}

	static ::miHoYo::HYG::Entities::WallMoveResult FA39A3F6A2D7E93D(::UnityEngine::Vector3 AD6DB0BD9B58D731, ::UnityEngine::Vector3 B46C99114F03C4D7, ::System::Single FA2778BDCCDE459C, ::System::Single BB5328B9828F2549)
	{
		return ((::miHoYo::HYG::Entities::WallMoveResult(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BC147092BC75F528_FA39A3F6A2D7E93D_OFFSET))(AD6DB0BD9B58D731, B46C99114F03C4D7, FA2778BDCCDE459C, BB5328B9828F2549);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BC147092BC75F528_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Void E91063CB1B2CCDE9_1(::miHoYo::HYG::Entities::WallCrawlerState& E4A1E691C4AF0F81, ::miHoYo::HYG::Entities::WallCrawlerSettings& A2EE92131F221271, ::AAD1058B12C396D2& A1FBFC12775E323F, ::System::Boolean A512E202D054BD23, ::System::Single B9D7C59B22767E59)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::WallCrawlerState&, ::miHoYo::HYG::Entities::WallCrawlerSettings&, ::AAD1058B12C396D2&, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + BC147092BC75F528_E91063CB1B2CCDE9_1_OFFSET))(E4A1E691C4AF0F81, A2EE92131F221271, A1FBFC12775E323F, A512E202D054BD23, B9D7C59B22767E59);
	}

	::miHoYo::HYG::Entities::WallCrawlerSettings E99CCC1E8F62C4BB()
	{
		return ((::miHoYo::HYG::Entities::WallCrawlerSettings(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528_E99CCC1E8F62C4BB_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528_B733EEAA29E5306F_OFFSET))(this);
	}

	::UnityEngine::Vector3 B8C076888F4B1F96()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528_B8C076888F4B1F96_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BC147092BC75F528_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BC147092BC75F528_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	static ::System::Boolean B6539BEA1B1E4E58(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 E6D8305BFDA571B3, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::UnityEngine::LayerMask B097AFB3525B0ECB, ::UnityEngine::RaycastHit& BA1AA1DEAD5785F4)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + BC147092BC75F528_B6539BEA1B1E4E58_OFFSET))(A1E9FC52BB90CAF8, E6D8305BFDA571B3, EB43923D60F530A4, A304563C19C0F5A9, B097AFB3525B0ECB, BA1AA1DEAD5785F4);
	}

	::AAD1058B12C396D2 B4B4A83F2013F609(::UnityEngine::Vector3 FBE30265C6EEB496)
	{
		return ((::AAD1058B12C396D2(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BC147092BC75F528_B4B4A83F2013F609_OFFSET))(this, FBE30265C6EEB496);
	}

	::System::Boolean E874D039E54AA52B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528_E874D039E54AA52B_OFFSET))(this);
	}

	static ::System::Boolean E12F9E6F81631D08(::UnityEngine::Vector3 BA90EC72177292EF, ::System::Single F7C0B59174E95AC1, ::miHoYo::HYG::Entities::WallCrawlerSettings& A2EE92131F221271)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::Entities::WallCrawlerSettings&))((::PBYTE)hIl2Cpp + BC147092BC75F528_E12F9E6F81631D08_OFFSET))(BA90EC72177292EF, F7C0B59174E95AC1, A2EE92131F221271);
	}

	static ::System::Boolean B420EA042A6A0B17(::UnityEngine::Vector3 E888B950D383EEE6, ::UnityEngine::Vector3 F759DBE7323C3CDF, ::System::Single BF4C4F544A15A4F6, ::UnityEngine::LayerMask B097AFB3525B0ECB, ::UnityEngine::RaycastHit& BA1AA1DEAD5785F4)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + BC147092BC75F528_B420EA042A6A0B17_OFFSET))(E888B950D383EEE6, F759DBE7323C3CDF, BF4C4F544A15A4F6, B097AFB3525B0ECB, BA1AA1DEAD5785F4);
	}

	static ::System::Boolean E565C7F94BCB8B4F(::UnityEngine::Vector3 F759DBE7323C3CDF, ::System::Single FA2778BDCCDE459C, ::System::Single BB5328B9828F2549)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BC147092BC75F528_E565C7F94BCB8B4F_OFFSET))(F759DBE7323C3CDF, FA2778BDCCDE459C, BB5328B9828F2549);
	}

	static ::System::Boolean B9FA4214D1F5B3FA(::miHoYo::HYG::Entities::WallCrawlerState& E4A1E691C4AF0F81, ::UnityEngine::Vector3 BA90EC72177292EF, ::UnityEngine::Vector3 F2844AFB4B35366C, ::System::Single F7C0B59174E95AC1, ::miHoYo::HYG::Entities::WallCrawlerSettings& A2EE92131F221271)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::WallCrawlerState&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::Entities::WallCrawlerSettings&))((::PBYTE)hIl2Cpp + BC147092BC75F528_B9FA4214D1F5B3FA_OFFSET))(E4A1E691C4AF0F81, BA90EC72177292EF, F2844AFB4B35366C, F7C0B59174E95AC1, A2EE92131F221271);
	}

	::System::Void EF07F785D0018141()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528_EF07F785D0018141_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BC147092BC75F528_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean B9FA4214D1F5B3FA_1(::UnityEngine::Vector3 BA90EC72177292EF, ::UnityEngine::Vector3 F2844AFB4B35366C, ::System::Single F7C0B59174E95AC1)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + BC147092BC75F528_B9FA4214D1F5B3FA_1_OFFSET))(this, BA90EC72177292EF, F2844AFB4B35366C, F7C0B59174E95AC1);
	}

	static ::System::Void BF4129657F4411B5(::miHoYo::HYG::Entities::WallCrawlerState& E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::WallCrawlerState&))((::PBYTE)hIl2Cpp + BC147092BC75F528_BF4129657F4411B5_OFFSET))(E4A1E691C4AF0F81);
	}

	static ::System::Boolean B7715C278D24FD24(::UnityEngine::Vector3 A9B0CEC4D3EBB879, ::UnityEngine::Vector3 B6711D241EB66176, ::System::Single BC87767E65B515B2, ::System::Int32 FC3DE9E7BF287ADC)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + BC147092BC75F528_B7715C278D24FD24_OFFSET))(A9B0CEC4D3EBB879, B6711D241EB66176, BC87767E65B515B2, FC3DE9E7BF287ADC);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528_A27B4288015A37D4_OFFSET))(this);
	}

	::UnityEngine::Vector3 EE0058A724DB8B92()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528_EE0058A724DB8B92_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::WallCrawlerState B07322D424DBF12C()
	{
		return ((::miHoYo::HYG::Entities::WallCrawlerState(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528_B07322D424DBF12C_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 EA71E6E97B5B66D8(::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Vector3 F67E5E7D7C51BA32, ::UnityEngine::Vector3 FC6EBA1B3982D5A4)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BC147092BC75F528_EA71E6E97B5B66D8_OFFSET))(EB43923D60F530A4, F67E5E7D7C51BA32, FC6EBA1B3982D5A4);
	}

	static ::AAD1058B12C396D2 B4B4A83F2013F609_1(::miHoYo::HYG::Entities::WallCrawlerState& E4A1E691C4AF0F81, ::miHoYo::HYG::Entities::WallCrawlerSettings& A2EE92131F221271, ::UnityEngine::Vector3 FBE30265C6EEB496)
	{
		return ((::AAD1058B12C396D2(*)(::miHoYo::HYG::Entities::WallCrawlerState&, ::miHoYo::HYG::Entities::WallCrawlerSettings&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BC147092BC75F528_B4B4A83F2013F609_1_OFFSET))(E4A1E691C4AF0F81, A2EE92131F221271, FBE30265C6EEB496);
	}

	::System::Boolean E12F9E6F81631D08_1(::UnityEngine::Vector3 BA90EC72177292EF, ::System::Single F7C0B59174E95AC1)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + BC147092BC75F528_E12F9E6F81631D08_1_OFFSET))(this, BA90EC72177292EF, F7C0B59174E95AC1);
	}

	static ::UnityEngine::Quaternion E0AB2555D36E971A(::UnityEngine::Vector3 BA660324B03263C1, ::UnityEngine::Vector3 EB43923D60F530A4, ::UnityEngine::Vector3 F5AFCD94B6215B73, ::UnityEngine::Vector3 A4BA0B167015E6F4)
	{
		return ((::UnityEngine::Quaternion(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BC147092BC75F528_E0AB2555D36E971A_OFFSET))(BA660324B03263C1, EB43923D60F530A4, F5AFCD94B6215B73, A4BA0B167015E6F4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BC147092BC75F528_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BC147092BC75F528_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BC147092BC75F528_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void BF4129657F4411B5_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528_BF4129657F4411B5_1_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC147092BC75F528_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
