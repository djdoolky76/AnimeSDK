#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class String; }
namespace System { class Type; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define A117A5BA8A6BD166_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xB4EB2F0)
#define A117A5BA8A6BD166__CTOR_OFFSET UNITYSDK_OFFSET(0xB4EB280)

inline static constexpr unsigned int A117A5BA8A6BD166_TypeDefinitionIndex = 7661;

class A117A5BA8A6BD166 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::miHoYo::HYG::Localization::TextMapContent* B902BFC8CAFFBF9F; // 0x10
	::miHoYo::HYG::Localization::TextMapContent* B8C67ACA1A273014; // 0x18
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* B03F9904E58D8921; // 0x20
	::System::String* AF6DBE23AF4BE7CC; // 0x28
	::miHoYo::HYG::Localization::TextMapContent* F9918C760F806EFD; // 0x30
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* AE6C2BD20DFC3460; // 0x38
	::System::UInt64 AD91DF8F12829313; // 0x40
	::Proto::PlayerOpType F53FBFFFE6A55A64; // 0x48
	::System::Boolean B04C463839DAA744; // 0x4C
	::System::Byte _padding0[0x3];
	::System::UInt64 B8A9F4A70940F1A4; // 0x50
	::System::UInt64 F80F3049988AF3E0; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A117A5BA8A6BD166__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A117A5BA8A6BD166_ED3199A04D460530_OFFSET))(this);
	}
};
