#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

class A31361E991C8D372;
class B5BC5960FD0E048B;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class AdaptiveSocketConfig; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionSlotConfig; }

#define BE8D9BCA3BE60B2D_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB868A80)
#define BE8D9BCA3BE60B2D_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0xB868530)
#define BE8D9BCA3BE60B2D_AA8D72634D52473D_OFFSET UNITYSDK_OFFSET(0xB869320)
#define BE8D9BCA3BE60B2D_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB869310)
#define BE8D9BCA3BE60B2D_BB0F13649A64CCA4_OFFSET UNITYSDK_OFFSET(0xB868D40)
#define BE8D9BCA3BE60B2D_BBD9677E54C877AD_OFFSET UNITYSDK_OFFSET(0xB869A70)
#define BE8D9BCA3BE60B2D_EBBA2183FAE5E8EF_OFFSET UNITYSDK_OFFSET(0xB868A90)
#define BE8D9BCA3BE60B2D_EF26C23E4C916671_OFFSET UNITYSDK_OFFSET(0xB868BA0)
#define BE8D9BCA3BE60B2D_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB8687A0)
#define BE8D9BCA3BE60B2D_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xB869920)
#define BE8D9BCA3BE60B2D_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB8685D0)
#define BE8D9BCA3BE60B2D__CTOR_OFFSET UNITYSDK_OFFSET(0xB869300)

inline static constexpr unsigned int BE8D9BCA3BE60B2D_TypeDefinitionIndex = 9148;

class BE8D9BCA3BE60B2D : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::A31361E991C8D372* FA82FB331DBC7427; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::AdaptiveSocketConfig*>* ECCB86F37090BBC7; // 0x60
	::System::Nullable_1<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper> FD577FE9A0A82F3C; // 0x68
	::System::Byte _padding0[0x5B0];
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::HTransform>* AA21AE099E63C2C6; // 0x620
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0x628
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>* BD2870690A523EDB; // 0x630
	::UnityEngine::Vector2Int AC7FEFDA2F98C607; // 0x638

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D__CTOR_OFFSET))(this);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void EBBA2183FAE5E8EF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D_EBBA2183FAE5E8EF_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Boolean AA8D72634D52473D(::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::HTransform& A10143C709BB3C3D)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D_AA8D72634D52473D_OFFSET))(this, EEA3E2B889B6419D, A10143C709BB3C3D);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void BBD9677E54C877AD(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::AdaptiveSocketConfig*>* A22CD886C1C39A99)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::AdaptiveSocketConfig*>*))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D_BBD9677E54C877AD_OFFSET))(this, A22CD886C1C39A99);
	}

	::System::Void BB0F13649A64CCA4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D_BB0F13649A64CCA4_OFFSET))(this);
	}

	::System::Void EF26C23E4C916671()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE8D9BCA3BE60B2D_EF26C23E4C916671_OFFSET))(this);
	}
};
