#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::VertexAnim { class VertexAnimActionInstance; }

#define E4EF3D09CED4C136_B37B2DA24FC03AFE_OFFSET UNITYSDK_OFFSET(0x85A73A0)
#define E4EF3D09CED4C136_BD6D76D81F6DE977_OFFSET UNITYSDK_OFFSET(0x85A6FE0)
#define E4EF3D09CED4C136_BF5BC26CDB679B2E_OFFSET UNITYSDK_OFFSET(0x85A6EC0)
#define E4EF3D09CED4C136_BF7677AD1151CA04_OFFSET UNITYSDK_OFFSET(0x85A7290)
#define E4EF3D09CED4C136_E1AABFFFFA5F15FF_OFFSET UNITYSDK_OFFSET(0x85A7590)
#define E4EF3D09CED4C136_FD10B09A6C5E1548_OFFSET UNITYSDK_OFFSET(0x85A71A0)

inline static constexpr unsigned int E4EF3D09CED4C136_TypeDefinitionIndex = 96;

class E4EF3D09CED4C136 : public ::System::Object
{
public:
	static ::System::Void BF5BC26CDB679B2E(::UnityEngine::GameObject* ACD87A545B888497, ::System::Int32 FA118B620E08FFE4, ::System::Single AFD5C6E23FE127FA)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + E4EF3D09CED4C136_BF5BC26CDB679B2E_OFFSET))(ACD87A545B888497, FA118B620E08FFE4, AFD5C6E23FE127FA);
	}

	static ::miHoYo::HYG::VertexAnim::VertexAnimActionInstance* BD6D76D81F6DE977(::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::miHoYo::HYG::VertexAnim::VertexAnimActionInstance*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E4EF3D09CED4C136_BD6D76D81F6DE977_OFFSET))(ACD87A545B888497);
	}

	static ::System::Void FD10B09A6C5E1548(::UnityEngine::GameObject* ACD87A545B888497, ::System::Int32 FA118B620E08FFE4)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + E4EF3D09CED4C136_FD10B09A6C5E1548_OFFSET))(ACD87A545B888497, FA118B620E08FFE4);
	}

	static ::System::Void BF7677AD1151CA04(::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E4EF3D09CED4C136_BF7677AD1151CA04_OFFSET))(ACD87A545B888497);
	}

	static ::System::Void B37B2DA24FC03AFE(::UnityEngine::GameObject* ACD87A545B888497, ::System::Single E36BE63D3DD0AF57)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Single))((::PBYTE)hIl2Cpp + E4EF3D09CED4C136_B37B2DA24FC03AFE_OFFSET))(ACD87A545B888497, E36BE63D3DD0AF57);
	}

	static ::System::Void E1AABFFFFA5F15FF(::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + E4EF3D09CED4C136_E1AABFFFFA5F15FF_OFFSET))(ACD87A545B888497);
	}
};
