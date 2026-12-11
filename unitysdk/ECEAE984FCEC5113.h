#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/EffectState.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/miHoYo/HYG/VfxBindResult.h"
#include "unitysdk/B89BE579FD6C6E6D.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ECEAE984FCEC5113_A2098ACD9D5D370B_OFFSET UNITYSDK_OFFSET(0xAFDA730)
#define ECEAE984FCEC5113_A24142D2D362EB14_OFFSET UNITYSDK_OFFSET(0xAFDAAC0)
#define ECEAE984FCEC5113_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xAFDAAB0)
#define ECEAE984FCEC5113_A5B72D93E3CAC5A9_OFFSET UNITYSDK_OFFSET(0xAFD9E90)
#define ECEAE984FCEC5113_AB687BD9D3365BD9_OFFSET UNITYSDK_OFFSET(0xAFDAC70)
#define ECEAE984FCEC5113_B401AE00EB3DDB66_OFFSET UNITYSDK_OFFSET(0xAFD9FE0)
#define ECEAE984FCEC5113_BA445634E0FBEDC9_OFFSET UNITYSDK_OFFSET(0xAFDA540)
#define ECEAE984FCEC5113_BB107BE6B5FCC19F_OFFSET UNITYSDK_OFFSET(0xAFDA290)
#define ECEAE984FCEC5113_F621AAA0037240FE_OFFSET UNITYSDK_OFFSET(0xAFDADE0)
#define ECEAE984FCEC5113_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAFDA670)
#define ECEAE984FCEC5113__CTOR_OFFSET UNITYSDK_OFFSET(0xAFDAC20)

inline static constexpr unsigned int ECEAE984FCEC5113_TypeDefinitionIndex = 5799;

class ECEAE984FCEC5113 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState>* E80F14B7591C2BBB; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::VFXHandle>* FA2337058E5C85C8; // 0x60
	::System::Boolean E9A3072853AB809B; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEAE984FCEC5113__CTOR_OFFSET))(this);
	}

	::System::Void A5B72D93E3CAC5A9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEAE984FCEC5113_A5B72D93E3CAC5A9_OFFSET))(this);
	}

	::miHoYo::HYG::VFXHandle B401AE00EB3DDB66(::System::String* F0AEDE923F33A101, ::B89BE579FD6C6E6D BA08BE248A313259, ::System::Action_1<::miHoYo::HYG::VFXHandle>* A64455A165712CD9)
	{
		return ((::miHoYo::HYG::VFXHandle(*)(::PVOID, ::System::String*, ::B89BE579FD6C6E6D, ::System::Action_1<::miHoYo::HYG::VFXHandle>*))((::PBYTE)hIl2Cpp + ECEAE984FCEC5113_B401AE00EB3DDB66_OFFSET))(this, F0AEDE923F33A101, BA08BE248A313259, A64455A165712CD9);
	}

	::miHoYo::HYG::VFXHandle BB107BE6B5FCC19F(::System::String* F0AEDE923F33A101, ::B89BE579FD6C6E6D BA08BE248A313259, ::System::Action_1<::miHoYo::HYG::VFXHandle>* A64455A165712CD9)
	{
		return ((::miHoYo::HYG::VFXHandle(*)(::PVOID, ::System::String*, ::B89BE579FD6C6E6D, ::System::Action_1<::miHoYo::HYG::VFXHandle>*))((::PBYTE)hIl2Cpp + ECEAE984FCEC5113_BB107BE6B5FCC19F_OFFSET))(this, F0AEDE923F33A101, BA08BE248A313259, A64455A165712CD9);
	}

	::System::Boolean BA445634E0FBEDC9(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* E49A4D14513836D4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>*))((::PBYTE)hIl2Cpp + ECEAE984FCEC5113_BA445634E0FBEDC9_OFFSET))(this, E60C781D5FF2FD9B, E49A4D14513836D4);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEAE984FCEC5113_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A2098ACD9D5D370B(::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ECEAE984FCEC5113_A2098ACD9D5D370B_OFFSET))(this, A28AE8E25EF04884);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEAE984FCEC5113_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void A24142D2D362EB14(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B, ::miHoYo::HYG::EffectState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::EffectState))((::PBYTE)hIl2Cpp + ECEAE984FCEC5113_A24142D2D362EB14_OFFSET))(this, E60C781D5FF2FD9B, E4A1E691C4AF0F81);
	}

	::System::Boolean AB687BD9D3365BD9(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B, ::B89BE579FD6C6E6D BA08BE248A313259, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>* E49A4D14513836D4)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::B89BE579FD6C6E6D, ::System::Action_2<::miHoYo::HYG::VFXHandle, ::miHoYo::HYG::VfxBindResult>*))((::PBYTE)hIl2Cpp + ECEAE984FCEC5113_AB687BD9D3365BD9_OFFSET))(this, E60C781D5FF2FD9B, BA08BE248A313259, E49A4D14513836D4);
	}

	::System::Boolean F621AAA0037240FE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECEAE984FCEC5113_F621AAA0037240FE_OFFSET))(this);
	}
};
