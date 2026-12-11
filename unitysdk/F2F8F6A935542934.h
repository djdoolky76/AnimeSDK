#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E3B4E158ECE251EF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/Entities/EICGameplayEbpHostBase.h"

class AA92F17A29005061;
class F5CECAC07074E9E1;
namespace Proto { class NpcHangoutGameData; }
namespace Proto { class NpcHangoutGameResult; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::Entities { class HangoutGameEbpEventData; }
namespace miHoYo::HYG::Entities { class NpcHangoutGameContext; }

#define F2F8F6A935542934_A0E36CD3B1FADD06_OFFSET UNITYSDK_OFFSET(0xCEB6580)
#define F2F8F6A935542934_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCEB6C70)
#define F2F8F6A935542934_A685D77C92C41A22_OFFSET UNITYSDK_OFFSET(0xCEB7340)
#define F2F8F6A935542934_AB1312C451671143_OFFSET UNITYSDK_OFFSET(0xCEB6AB0)
#define F2F8F6A935542934_B352DD2D45CC1954_OFFSET UNITYSDK_OFFSET(0xCEB7740)
#define F2F8F6A935542934_B3D68C40F3B16DAB_OFFSET UNITYSDK_OFFSET(0xCEB6BC0)
#define F2F8F6A935542934_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCEB6E30)
#define F2F8F6A935542934_B8A9D29DCE4C2009_OFFSET UNITYSDK_OFFSET(0xCEB7C60)
#define F2F8F6A935542934_E2561C0F8277B256_OFFSET UNITYSDK_OFFSET(0xCEB69C0)
#define F2F8F6A935542934_E7A1B77441B3D95B_OFFSET UNITYSDK_OFFSET(0xCEB6C80)
#define F2F8F6A935542934_ED7EA2DF85C6E3E5_OFFSET UNITYSDK_OFFSET(0xCEB6E40)
#define F2F8F6A935542934_EDE40EBCC054528D_OFFSET UNITYSDK_OFFSET(0xCEB7550)
#define F2F8F6A935542934_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xCEB7350)
#define F2F8F6A935542934_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCEB7660)
#define F2F8F6A935542934_F1434A5840AC79BC_OFFSET UNITYSDK_OFFSET(0xCEB7650)
#define F2F8F6A935542934_F500936E82DD7CC9_OFFSET UNITYSDK_OFFSET(0xCEB69D0)
#define F2F8F6A935542934_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCEB7B80)
#define F2F8F6A935542934_FBC6AE37A793E124_OFFSET UNITYSDK_OFFSET(0xCEB7AB0)
#define F2F8F6A935542934__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB7A60)

inline static constexpr unsigned int F2F8F6A935542934_TypeDefinitionIndex = 16623;

class F2F8F6A935542934 : public ::miHoYo::HYG::Entities::EICGameplayEbpHostBase
{
public:
	// static const ::System::String* E1D47C1140060C99; // 0x0
	::F5CECAC07074E9E1* FC3431424F093BF8; // 0xC0
	::AA92F17A29005061* EB2B54A3BD52935C; // 0xC8
	::miHoYo::HYG::Entities::HangoutGameEbpEventData* EEF491E8D5EEDD6B; // 0xD0
	::miHoYo::HYG::Entities::NpcHangoutGameContext* A8525D1EF5AACB73; // 0xD8
	::System::Boolean ED79904DCBEDE7B0; // 0xE0
	::System::Byte _padding0[0x3];
	::System::Nullable_1<::E3B4E158ECE251EF> A66DCF0C0873F7DE; // 0xE4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F8F6A935542934__CTOR_OFFSET))(this);
	}

	static ::System::Void A0E36CD3B1FADD06(::miHoYo::HYG::Entities::NpcHangoutGameContext* B3A520062982CAA4, ::Proto::NpcHangoutGameResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NpcHangoutGameContext*, ::Proto::NpcHangoutGameResult*))((::PBYTE)hIl2Cpp + F2F8F6A935542934_A0E36CD3B1FADD06_OFFSET))(B3A520062982CAA4, EA4F97DD668BF1E6);
	}

	::System::Void E2561C0F8277B256(::miHoYo::HYG::Entities::NpcHangoutGameContext* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NpcHangoutGameContext*))((::PBYTE)hIl2Cpp + F2F8F6A935542934_E2561C0F8277B256_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F500936E82DD7CC9(::Proto::NpcHangoutGameData* AB86B43DFE29D347, ::Proto::NpcHangoutGameResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameData*, ::Proto::NpcHangoutGameResult*))((::PBYTE)hIl2Cpp + F2F8F6A935542934_F500936E82DD7CC9_OFFSET))(this, AB86B43DFE29D347, EA4F97DD668BF1E6);
	}

	::System::Void B3D68C40F3B16DAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F8F6A935542934_B3D68C40F3B16DAB_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F8F6A935542934_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void E7A1B77441B3D95B(::Proto::NpcHangoutGameData* AB86B43DFE29D347, ::Proto::NpcHangoutGameResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameData*, ::Proto::NpcHangoutGameResult*))((::PBYTE)hIl2Cpp + F2F8F6A935542934_E7A1B77441B3D95B_OFFSET))(this, AB86B43DFE29D347, EA4F97DD668BF1E6);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F8F6A935542934_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Boolean ED7EA2DF85C6E3E5(::System::String* AE7193F34748BCC2)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F2F8F6A935542934_ED7EA2DF85C6E3E5_OFFSET))(this, AE7193F34748BCC2);
	}

	::miHoYo::HYG::Entities::NpcHangoutGameContext* A685D77C92C41A22()
	{
		return ((::miHoYo::HYG::Entities::NpcHangoutGameContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F8F6A935542934_A685D77C92C41A22_OFFSET))(this);
	}

	::System::Void EEC32A73BEA7FF1C(::Proto::NpcHangoutGameData* AB86B43DFE29D347, ::Proto::NpcHangoutGameResult* EA4F97DD668BF1E6, ::System::String* E27978563E2F78FB)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameData*, ::Proto::NpcHangoutGameResult*, ::System::String*))((::PBYTE)hIl2Cpp + F2F8F6A935542934_EEC32A73BEA7FF1C_OFFSET))(this, AB86B43DFE29D347, EA4F97DD668BF1E6, E27978563E2F78FB);
	}

	::F5CECAC07074E9E1* F1434A5840AC79BC()
	{
		return ((::F5CECAC07074E9E1*(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F8F6A935542934_F1434A5840AC79BC_OFFSET))(this);
	}

	::System::Void EDE40EBCC054528D(::System::String* E27978563E2F78FB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F2F8F6A935542934_EDE40EBCC054528D_OFFSET))(this, E27978563E2F78FB);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F8F6A935542934_F00CF66FC58DE2E8_OFFSET))(this);
	}

	static ::System::Void B352DD2D45CC1954(::miHoYo::HYG::Entities::NpcHangoutGameContext* B3A520062982CAA4, ::System::Collections::Generic::IList_1<::System::UInt32>* FF234AD3F764F6AB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NpcHangoutGameContext*, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + F2F8F6A935542934_B352DD2D45CC1954_OFFSET))(B3A520062982CAA4, FF234AD3F764F6AB);
	}

	::System::Boolean FBC6AE37A793E124()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F8F6A935542934_FBC6AE37A793E124_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F8F6A935542934_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean B8A9D29DCE4C2009()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F2F8F6A935542934_B8A9D29DCE4C2009_OFFSET))(this);
	}

	static ::System::Void AB1312C451671143(::miHoYo::HYG::Entities::NpcHangoutGameContext* B3A520062982CAA4, ::Proto::NpcHangoutGameData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NpcHangoutGameContext*, ::Proto::NpcHangoutGameData*))((::PBYTE)hIl2Cpp + F2F8F6A935542934_AB1312C451671143_OFFSET))(B3A520062982CAA4, AB86B43DFE29D347);
	}
};
