#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class CfgPerformanceNode; }

#define EA60C1DB37C7B069_A831C618DEFF99C7_OFFSET UNITYSDK_OFFSET(0x8E696C0)
#define EA60C1DB37C7B069_BA2F0D1E21F37180_1_OFFSET UNITYSDK_OFFSET(0x8E69880)
#define EA60C1DB37C7B069_BA2F0D1E21F37180_OFFSET UNITYSDK_OFFSET(0x8E69070)
#define EA60C1DB37C7B069__CTOR_OFFSET UNITYSDK_OFFSET(0x8E69BE0)

inline static constexpr unsigned int EA60C1DB37C7B069_TypeDefinitionIndex = 21563;

class EA60C1DB37C7B069
{
public:
	::System::Collections::Generic::List_1<::System::UInt64>* FEFA1A15AA0DC962; // 0xA8

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgPerformanceNode* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*))((::PBYTE)hIl2Cpp + EA60C1DB37C7B069__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	::System::Void BA2F0D1E21F37180(::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity> F7BAADBF2C05C45F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QueryListResult_1<::miHoYo::HYG::Entities::Entity>))((::PBYTE)hIl2Cpp + EA60C1DB37C7B069_BA2F0D1E21F37180_OFFSET))(this, F7BAADBF2C05C45F);
	}

	::System::Boolean A831C618DEFF99C7(::miHoYo::HYG::Entities::Entity E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EA60C1DB37C7B069_A831C618DEFF99C7_OFFSET))(this, E3528DD04464D710);
	}

	::System::Void BA2F0D1E21F37180_1(::miHoYo::HYG::Entities::Entity E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EA60C1DB37C7B069_BA2F0D1E21F37180_1_OFFSET))(this, E3528DD04464D710);
	}
};
