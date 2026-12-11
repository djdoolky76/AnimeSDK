#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicGroupId.h"

class E11218C4272D378B;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define A5596568F6F5FFFE_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0xA63F6D0)
#define A5596568F6F5FFFE__CCTOR_OFFSET UNITYSDK_OFFSET(0xA63FA70)

inline static constexpr unsigned int A5596568F6F5FFFE_TypeDefinitionIndex = 25453;

class A5596568F6F5FFFE : public ::System::Object
{
public:
	static ::System::Collections::Generic::IReadOnlyList_1<::E11218C4272D378B*>** StaticGet_FBAA7471948208B1()
	{
		return (::System::Collections::Generic::IReadOnlyList_1<::E11218C4272D378B*>**)Il2CppClass::FromTypeDefinitionIndex(A5596568F6F5FFFE_TypeDefinitionIndex)->GetStaticField(0xA120, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A5596568F6F5FFFE__CCTOR_OFFSET))();
	}

	static ::E11218C4272D378B* E2B444C7D1A6EE67(::miHoYo::HYG::AI::NpcSpecialTopicGroupId F91819856C862CCF)
	{
		return ((::E11218C4272D378B*(*)(::miHoYo::HYG::AI::NpcSpecialTopicGroupId))((::PBYTE)hIl2Cpp + A5596568F6F5FFFE_E2B444C7D1A6EE67_OFFSET))(F91819856C862CCF);
	}
};
