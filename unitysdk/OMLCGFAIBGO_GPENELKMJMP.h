#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/MaterialPropertyModifierExtraParams.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class ConfigMaterialPropertyModifier; }
namespace MoleMole::Config { class RenderMaterial; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int OMLCGFAIBGO_GPENELKMJMP_TypeDefinitionIndex = 85832;

struct alignas(8) OMLCGFAIBGO_GPENELKMJMP
{
	::System::String* GJAIDBBKNBF; // 0x10
	::MoleMole::ConfigMaterialPropertyModifier* HBJOMBHDEDL; // 0x18
	::System::Boolean HHIIHJIIINB; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 CKNGLBNMHIA; // 0x24
	::System::String* GDNBCIDDGGF; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* GLAIIFLFICO; // 0x30
	::System::Boolean PGPINIAMKDB; // 0x38
	::System::Byte _padding1[0x7];
	::MoleMole::Battle::MaterialPropertyModifierExtraParams BJBNAONKFLJ; // 0x40
	::System::Boolean AKENPIHKBMH; // 0x68
	::System::Boolean FADJLFLDNPC; // 0x69
	::System::Boolean KMOAPHJPONN; // 0x6A
	::System::Boolean DIOEMIIOCEK; // 0x6B
	::System::Single GKDNAKKKIFF; // 0x6C
	::System::Single AKHNNKEJCHN; // 0x70
	::System::Single IDLAAIGGFAB; // 0x74
};
