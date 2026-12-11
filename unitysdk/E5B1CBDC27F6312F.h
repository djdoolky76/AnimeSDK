#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/GameSceneLoadingStatus.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class LCPlayerEnterAreaCfg; }

#define E5B1CBDC27F6312F_A0C9FD7845BB7BE0_OFFSET UNITYSDK_OFFSET(0x8A22D40)
#define E5B1CBDC27F6312F_A22B5FFD8E0CC863_OFFSET UNITYSDK_OFFSET(0x8A23670)
#define E5B1CBDC27F6312F_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8A22A10)
#define E5B1CBDC27F6312F_A36BB1596392D80A_OFFSET UNITYSDK_OFFSET(0x8A23700)
#define E5B1CBDC27F6312F_A84168835C8446AE_OFFSET UNITYSDK_OFFSET(0x8A22A20)
#define E5B1CBDC27F6312F_AC5F817C97DFF682_OFFSET UNITYSDK_OFFSET(0x8A22240)
#define E5B1CBDC27F6312F_B66ACD2B7C2436BF_OFFSET UNITYSDK_OFFSET(0x8A23570)
#define E5B1CBDC27F6312F_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8A239C0)
#define E5B1CBDC27F6312F_B992A56909E991B6_OFFSET UNITYSDK_OFFSET(0x8A239D0)
#define E5B1CBDC27F6312F_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x8A23560)
#define E5B1CBDC27F6312F_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x8A23B10)
#define E5B1CBDC27F6312F_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x8A22420)
#define E5B1CBDC27F6312F_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8A22EC0)
#define E5B1CBDC27F6312F_F11583D7B3149910_OFFSET UNITYSDK_OFFSET(0x8A22500)
#define E5B1CBDC27F6312F_F3C34DAE6592D6FA_OFFSET UNITYSDK_OFFSET(0x8A228B0)
#define E5B1CBDC27F6312F_F690F215F14FA8C0_OFFSET UNITYSDK_OFFSET(0x8A23150)
#define E5B1CBDC27F6312F_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8A23790)
#define E5B1CBDC27F6312F_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x8A228A0)
#define E5B1CBDC27F6312F__CTOR_OFFSET UNITYSDK_OFFSET(0x8A233B0)

inline static constexpr unsigned int E5B1CBDC27F6312F_TypeDefinitionIndex = 20193;

class E5B1CBDC27F6312F : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::Single AE6B150A8F387D76; // 0x0
	::System::Collections::Generic::HashSet_1<::System::UInt32>* BF19D1F19DA40302; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* A0F476D8B95055AE; // 0x60
	::System::Collections::Generic::List_1<::System::Int32>* F3A56421BAA1E888; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* AF59C25C467ACF55; // 0x70
	::System::Collections::Generic::List_1<::System::UInt32>* B896BC3C07E430CD; // 0x78
	::System::Action_2<::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg*, ::System::Boolean>* E81ABFEB83135DBF; // 0x80
	::System::Action_3<::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameSceneLoadingStatus, ::miHoYo::HYG::GameSceneLoadingStatus>* E101FA7FDF7D2CA9; // 0x88
	::System::Int32 EC37014CAAC01B81; // 0x90
	::System::Boolean AAFA6FCE9923EF13; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F__CTOR_OFFSET))(this);
	}

	::System::Void AC5F817C97DFF682()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_AC5F817C97DFF682_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F3C34DAE6592D6FA(::System::UInt32 F6551991E808B202, ::System::Boolean F4DAD64CB388AF7E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_F3C34DAE6592D6FA_OFFSET))(this, F6551991E808B202, F4DAD64CB388AF7E);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F11583D7B3149910()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_F11583D7B3149910_OFFSET))(this);
	}

	::System::Void A84168835C8446AE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_A84168835C8446AE_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F690F215F14FA8C0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_F690F215F14FA8C0_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B66ACD2B7C2436BF(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730, ::miHoYo::HYG::GameSceneLoadingStatus FB89C10837F187B4, ::miHoYo::HYG::GameSceneLoadingStatus FDE68ECA2AA7FCD4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameSceneLoadingStatus, ::miHoYo::HYG::GameSceneLoadingStatus))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_B66ACD2B7C2436BF_OFFSET))(this, E15E6FFE3340D730, FB89C10837F187B4, FDE68ECA2AA7FCD4);
	}

	::System::Void A22B5FFD8E0CC863(::System::Action_2<::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg*, ::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_A22B5FFD8E0CC863_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A36BB1596392D80A(::System::Action_2<::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg*, ::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_A36BB1596392D80A_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void B992A56909E991B6(::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg* A9FF222B598023D1, ::System::Boolean F4DAD64CB388AF7E, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg*, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_B992A56909E991B6_OFFSET))(this, A9FF222B598023D1, F4DAD64CB388AF7E, FACD45542242DFC4);
	}

	::System::Void A0C9FD7845BB7BE0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_A0C9FD7845BB7BE0_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + E5B1CBDC27F6312F_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};
