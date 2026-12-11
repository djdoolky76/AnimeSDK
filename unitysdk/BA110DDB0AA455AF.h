#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_4.h"
#include "unitysdk/miHoYo/HYG/Entities/UITextTextureType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class RenderTexture; }
namespace miHoYo::HYG { class GameScene; }
namespace miHoYo::HYG { class GuideBoardUITextTexture; }

#define BA110DDB0AA455AF_B46E68F6ADD769BE_OFFSET UNITYSDK_OFFSET(0xC9283D0)
#define BA110DDB0AA455AF_B954FB4ADD56A24F_OFFSET UNITYSDK_OFFSET(0xC928260)
#define BA110DDB0AA455AF_E65040211BABECD0_OFFSET UNITYSDK_OFFSET(0xC8D69B0)
#define BA110DDB0AA455AF_E69EFA873DB49921_OFFSET UNITYSDK_OFFSET(0xC8D6D90)
#define BA110DDB0AA455AF_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xC928330)
#define BA110DDB0AA455AF_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0xC9285C0)
#define BA110DDB0AA455AF_F7851643B903C7FA_OFFSET UNITYSDK_OFFSET(0xC9285B0)
#define BA110DDB0AA455AF__CTOR_OFFSET UNITYSDK_OFFSET(0xC928550)

inline static constexpr unsigned int BA110DDB0AA455AF_TypeDefinitionIndex = 14898;

class BA110DDB0AA455AF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_4<::System::String*, ::System::UInt64, ::miHoYo::HYG::Entities::UITextTextureType, ::System::Boolean>, ::miHoYo::HYG::GuideBoardUITextTexture*>* BE6E9A2215F99D1A; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA110DDB0AA455AF__CTOR_OFFSET))(this);
	}

	::UnityEngine::RenderTexture* E65040211BABECD0(::System::String* A2844BA7B3ADC246, ::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::UITextTextureType F001312809ED3B48, ::System::Boolean BC3E8D5483F4A8F1)
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID, ::System::String*, ::System::UInt64, ::miHoYo::HYG::Entities::UITextTextureType, ::System::Boolean))((::PBYTE)hIl2Cpp + BA110DDB0AA455AF_E65040211BABECD0_OFFSET))(this, A2844BA7B3ADC246, FACD45542242DFC4, F001312809ED3B48, BC3E8D5483F4A8F1);
	}

	::System::Void B954FB4ADD56A24F(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + BA110DDB0AA455AF_B954FB4ADD56A24F_OFFSET))(this, E15E6FFE3340D730);
	}

	::System::Void E69EFA873DB49921()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA110DDB0AA455AF_E69EFA873DB49921_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA110DDB0AA455AF_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Boolean B46E68F6ADD769BE(::System::String* A2844BA7B3ADC246, ::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::UITextTextureType F001312809ED3B48, ::System::Boolean BC3E8D5483F4A8F1)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::UInt64, ::miHoYo::HYG::Entities::UITextTextureType, ::System::Boolean))((::PBYTE)hIl2Cpp + BA110DDB0AA455AF_B46E68F6ADD769BE_OFFSET))(this, A2844BA7B3ADC246, FACD45542242DFC4, F001312809ED3B48, BC3E8D5483F4A8F1);
	}

	::System::Void F7851643B903C7FA(::miHoYo::HYG::GameScene* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + BA110DDB0AA455AF_F7851643B903C7FA_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BA110DDB0AA455AF_F0F87D6872F231F8_OFFSET))(this);
	}
};
