#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E614251C7D90F7AD;
namespace System { class String; }
namespace UnityEngine { class Texture2D; }

#define E614251C7D90F7AD_AAF447614E60463F_ED89788DC75C0129_OFFSET UNITYSDK_OFFSET(0xB656F60)
#define E614251C7D90F7AD_AAF447614E60463F__CTOR_OFFSET UNITYSDK_OFFSET(0xB655270)

inline static constexpr unsigned int E614251C7D90F7AD_AAF447614E60463F_TypeDefinitionIndex = 8337;

class E614251C7D90F7AD_AAF447614E60463F : public ::System::Object
{
public:
	::System::String* E072C1C6AEFA83C0; // 0x10
	::E614251C7D90F7AD* BC616BB28EA26010; // 0x18
	::UnityEngine::Texture2D* B8D498C47B287F78; // 0x20
	::System::Int32 BE5BBD4CEEBDEC8B; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E614251C7D90F7AD_AAF447614E60463F__CTOR_OFFSET))(this);
	}

	::System::Void ED89788DC75C0129()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E614251C7D90F7AD_AAF447614E60463F_ED89788DC75C0129_OFFSET))(this);
	}
};
