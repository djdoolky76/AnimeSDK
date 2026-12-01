#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigAnimationCurveGroup; }
namespace MoleMole { class ConfigMaterialPropertyModifier; }
namespace MoleMole::Config { class ConfigMaterialPropertyModifierBatchLoad; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AFKHAGPCGBI_JMNJAPCIFNN__CTOR_OFFSET UNITYSDK_OFFSET(0x14B17D80)

inline static constexpr unsigned int AFKHAGPCGBI_JMNJAPCIFNN_TypeDefinitionIndex = 90352;

class AFKHAGPCGBI_JMNJAPCIFNN : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::Foundation::AssetPath>* AJPJHEPBFEF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigAnimationCurveGroup*>* FBGBDBDIAGI; // 0x18
	::MoleMole::Config::ConfigMaterialPropertyModifierBatchLoad* BOKNGEONIOG; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* INCHOJBBKPH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ConfigMaterialPropertyModifier*>* JPPJDAPKDKK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_JMNJAPCIFNN__CTOR_OFFSET))(this);
	}
};
