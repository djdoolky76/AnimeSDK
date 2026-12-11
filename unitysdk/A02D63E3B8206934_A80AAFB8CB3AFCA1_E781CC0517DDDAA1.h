#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"

class F14153724FBB4353;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Coroutine; }

#define A02D63E3B8206934_A80AAFB8CB3AFCA1_E781CC0517DDDAA1__CTOR_OFFSET UNITYSDK_OFFSET(0xB881990)

inline static constexpr unsigned int A02D63E3B8206934_A80AAFB8CB3AFCA1_E781CC0517DDDAA1_TypeDefinitionIndex = 9184;

class A02D63E3B8206934_A80AAFB8CB3AFCA1_E781CC0517DDDAA1 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::EditingEntityData B7B6ACDE6494CB20; // 0x10
	::UnityEngine::Coroutine* EF416D4C5B8C3160; // 0x6B0
	::System::Collections::Generic::List_1<::F14153724FBB4353*>* AABAEFF6DE777CDC; // 0x6B8
	::miHoYo::HYG::FaceDir A196E5E640446D1D; // 0x6C0
	::System::Boolean E0703690DC309C16; // 0x6C4
	::System::Boolean EDE563656B92F6A6; // 0x6C5
	::System::Boolean EB1B303197642A5C; // 0x6C6
	::System::Boolean E737CC07A0DC5335; // 0x6C7
	::UnityEngine::Vector2Int FF59C7801E7FD75B; // 0x6C8
	::System::Single FB5637316940ABBF; // 0x6D0
	::System::Single F19A8153B280FDE2; // 0x6D4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A02D63E3B8206934_A80AAFB8CB3AFCA1_E781CC0517DDDAA1__CTOR_OFFSET))(this);
	}
};
