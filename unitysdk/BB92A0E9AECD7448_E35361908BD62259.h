#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ScreenRectRegion.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define BB92A0E9AECD7448_E35361908BD62259_AF9E4629EE5E4C16_OFFSET UNITYSDK_OFFSET(0xB4A88F0)
#define BB92A0E9AECD7448_E35361908BD62259_B5DD76581A6FC103_OFFSET UNITYSDK_OFFSET(0xB4A7800)
#define BB92A0E9AECD7448_E35361908BD62259_BA3C69EA8ECAC08F_OFFSET UNITYSDK_OFFSET(0xB4A86C0)
#define BB92A0E9AECD7448_E35361908BD62259_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB4A7DC0)
#define BB92A0E9AECD7448_E35361908BD62259__CTOR_OFFSET UNITYSDK_OFFSET(0xB4A8AA0)

inline static constexpr unsigned int BB92A0E9AECD7448_E35361908BD62259_TypeDefinitionIndex = 7569;

class BB92A0E9AECD7448_E35361908BD62259 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*>* FED4557431E8B5C6; // 0x10
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*>* F200FCA281EBB5D5; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB92A0E9AECD7448_E35361908BD62259__CTOR_OFFSET))(this);
	}

	::System::Void B5DD76581A6FC103(::UnityEngine::ScreenRectRegion A222199C001ABD4D, ::System::Collections::Generic::IList_1<::UnityEngine::Renderer*>* B1061DDD2346B43F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ScreenRectRegion, ::System::Collections::Generic::IList_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + BB92A0E9AECD7448_E35361908BD62259_B5DD76581A6FC103_OFFSET))(this, A222199C001ABD4D, B1061DDD2346B43F);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB92A0E9AECD7448_E35361908BD62259_F9F7B2FD87445509_OFFSET))(this);
	}

	static ::System::Void BA3C69EA8ECAC08F(::Il2CppArray<::UnityEngine::Material*>* A908C40D70F0539A, ::System::Single A1EF17455FE0031D, ::System::Single B4F79C897F70AF81, ::System::Single F243C948E69DFAB3, ::System::Single BF436C880DE7840F)
	{
		return ((::System::Void(*)(::Il2CppArray<::UnityEngine::Material*>*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BB92A0E9AECD7448_E35361908BD62259_BA3C69EA8ECAC08F_OFFSET))(A908C40D70F0539A, A1EF17455FE0031D, B4F79C897F70AF81, F243C948E69DFAB3, BF436C880DE7840F);
	}

	static ::System::Void AF9E4629EE5E4C16(::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + BB92A0E9AECD7448_E35361908BD62259_AF9E4629EE5E4C16_OFFSET))(B81365029BF3C26C);
	}
};
