#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

#define B3607639A3EB226A_AC11508A1FD0BF29_1_OFFSET UNITYSDK_OFFSET(0xC5DF210)
#define B3607639A3EB226A_AC11508A1FD0BF29_OFFSET UNITYSDK_OFFSET(0xC5DEEF0)
#define B3607639A3EB226A_B1BBB30EAD75A72E_OFFSET UNITYSDK_OFFSET(0xC5DF310)
#define B3607639A3EB226A_B30A99E33998A348_OFFSET UNITYSDK_OFFSET(0xC5DF460)
#define B3607639A3EB226A_B32A237EFF3C962B_OFFSET UNITYSDK_OFFSET(0xC5DF150)

inline static constexpr unsigned int B3607639A3EB226A_TypeDefinitionIndex = 13414;

class B3607639A3EB226A : public ::System::Object
{
public:
	static ::UnityEngine::Vector2Int AC11508A1FD0BF29(::UnityEngine::Vector2Int F03EE844EFC17FB4, ::System::Boolean A2A1A7A97FC73A14, ::System::Boolean E0193BA3E3911113, ::System::Boolean B6A8ECE555050B7C, ::System::Boolean EC3B9EB32062C34D)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector2Int, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + B3607639A3EB226A_AC11508A1FD0BF29_OFFSET))(F03EE844EFC17FB4, A2A1A7A97FC73A14, E0193BA3E3911113, B6A8ECE555050B7C, EC3B9EB32062C34D);
	}

	static ::System::Int32 B32A237EFF3C962B(::System::Int32 E195662459BB85EA, ::System::Boolean EA9E92D4C5D7737A, ::System::Boolean B198629C3AF2E74D)
	{
		return ((::System::Int32(*)(::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + B3607639A3EB226A_B32A237EFF3C962B_OFFSET))(E195662459BB85EA, EA9E92D4C5D7737A, B198629C3AF2E74D);
	}

	static ::UnityEngine::Vector2Int AC11508A1FD0BF29_1(::UnityEngine::Vector2Int F03EE844EFC17FB4, ::miHoYo::HYG::FaceDir AC97C79E7D1C3C19, ::miHoYo::HYG::FaceDir F84C380B5F37F4C4)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + B3607639A3EB226A_AC11508A1FD0BF29_1_OFFSET))(F03EE844EFC17FB4, AC97C79E7D1C3C19, F84C380B5F37F4C4);
	}

	static ::UnityEngine::Rect B1BBB30EAD75A72E(::UnityEngine::Rect B5672D24CCB126FA, ::UnityEngine::Rect EA16C84741CCFC84)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + B3607639A3EB226A_B1BBB30EAD75A72E_OFFSET))(B5672D24CCB126FA, EA16C84741CCFC84);
	}

	static ::UnityEngine::RectInt B30A99E33998A348(::UnityEngine::RectInt B5672D24CCB126FA, ::UnityEngine::RectInt EA16C84741CCFC84)
	{
		return ((::UnityEngine::RectInt(*)(::UnityEngine::RectInt, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + B3607639A3EB226A_B30A99E33998A348_OFFSET))(B5672D24CCB126FA, EA16C84741CCFC84);
	}
};
