#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/LightShadows.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define F076A7106291CA40_B061295A1BDA5598_OFFSET UNITYSDK_OFFSET(0x9C0FF80)
#define F076A7106291CA40_B10C29B0690B44FD_OFFSET UNITYSDK_OFFSET(0x9C10D10)
#define F076A7106291CA40_B597A1F8805AF4F4_OFFSET UNITYSDK_OFFSET(0x9C10570)
#define F076A7106291CA40_B7AB64E6EF129C99_OFFSET UNITYSDK_OFFSET(0x9C10FC0)
#define F076A7106291CA40_E55294DD69850035_OFFSET UNITYSDK_OFFSET(0x9C10750)
#define F076A7106291CA40_E8082D3863A9C9C2_OFFSET UNITYSDK_OFFSET(0x9C106F0)
#define F076A7106291CA40_F79779FF6E63A0F5_OFFSET UNITYSDK_OFFSET(0x9C10B50)
#define F076A7106291CA40_FDF68411A1366978_OFFSET UNITYSDK_OFFSET(0x9C100D0)
#define F076A7106291CA40__CTOR_OFFSET UNITYSDK_OFFSET(0x9C10E40)

inline static constexpr unsigned int F076A7106291CA40_TypeDefinitionIndex = 22482;

class F076A7106291CA40 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* B69F1EA882A20461; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* EEA3F642F04313DF; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* E0D94F2E7A5B4094; // 0x20
	::UnityEngine::Light* E5ED1933D22F893C; // 0x28
	::System::Boolean BA1578D16A767C4C; // 0x30
	::System::Boolean B74077EBE6E03B6F; // 0x31
	::System::Boolean BDB9C6D2333B9AEE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Single F93B189A27F70DA7; // 0x34
	::UnityEngine::Color A4838CFCE7518B28; // 0x38
	::UnityEngine::Color B33C1B516756B29E; // 0x48
	::UnityEngine::Color F8597ACEA2C1B58D; // 0x58
	::UnityEngine::Color ACB7CE066D3133B8; // 0x68
	::System::Single BDCE94149B46BB91; // 0x78
	::UnityEngine::LightShadows F8D13399E0512094; // 0x7C
	::UnityEngine::Quaternion B8C9167EDD6987EA; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F076A7106291CA40__CTOR_OFFSET))(this);
	}

	::System::Void B061295A1BDA5598(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F076A7106291CA40_B061295A1BDA5598_OFFSET))(this, F91819856C862CCF);
	}

	::System::Void FDF68411A1366978(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + F076A7106291CA40_FDF68411A1366978_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void B597A1F8805AF4F4(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F076A7106291CA40_B597A1F8805AF4F4_OFFSET))(this, F91819856C862CCF);
	}

	::System::Boolean E8082D3863A9C9C2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F076A7106291CA40_E8082D3863A9C9C2_OFFSET))(this);
	}

	::System::Void E55294DD69850035(::UnityEngine::Light* F81CF1912C7BCBF9, ::System::Boolean A22745965382A559, ::UnityEngine::Color E82EDB15B6C516A7, ::System::Single AF87698DBE9CC800, ::System::Single F80D930827C9FFC5, ::UnityEngine::LightShadows BF3295AB57795F78, ::UnityEngine::Vector3 FC4C9FF27F786251)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*, ::System::Boolean, ::UnityEngine::Color, ::System::Single, ::System::Single, ::UnityEngine::LightShadows, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F076A7106291CA40_E55294DD69850035_OFFSET))(this, F81CF1912C7BCBF9, A22745965382A559, E82EDB15B6C516A7, AF87698DBE9CC800, F80D930827C9FFC5, BF3295AB57795F78, FC4C9FF27F786251);
	}

	::System::Void F79779FF6E63A0F5(::UnityEngine::Color EA6BC371E8B25021, ::UnityEngine::Color FA0133B140843E39, ::UnityEngine::Color EB7672F4B526B8A1)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + F076A7106291CA40_F79779FF6E63A0F5_OFFSET))(this, EA6BC371E8B25021, FA0133B140843E39, EB7672F4B526B8A1);
	}

	::System::Void B10C29B0690B44FD(::System::Int32 F91819856C862CCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F076A7106291CA40_B10C29B0690B44FD_OFFSET))(this, F91819856C862CCF);
	}

	::System::Void B7AB64E6EF129C99()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F076A7106291CA40_B7AB64E6EF129C99_OFFSET))(this);
	}
};
