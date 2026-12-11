#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEC65A116239830E;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define F49295175C8BF784_A0F8C36F2F1C6510_OFFSET UNITYSDK_OFFSET(0x8C9F2B0)
#define F49295175C8BF784_AA2AFA9716C64911_OFFSET UNITYSDK_OFFSET(0x8C9ECC0)
#define F49295175C8BF784_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x8C9F1F0)
#define F49295175C8BF784__CTOR_OFFSET UNITYSDK_OFFSET(0x8C9F160)

inline static constexpr unsigned int F49295175C8BF784_TypeDefinitionIndex = 20887;

class F49295175C8BF784 : public ::System::Object
{
public:
	::UnityEngine::Transform* BD8F22AB687F8006; // 0x10
	::UnityEngine::Transform* BD8A87414EBE9C81; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* B3CB54FA4E9937EF; // 0x20
	::BEC65A116239830E* ED68A360C1883881; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49295175C8BF784__CTOR_OFFSET))(this);
	}

	::System::Void AA2AFA9716C64911()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49295175C8BF784_AA2AFA9716C64911_OFFSET))(this);
	}

	::System::Void E84542482F940AEF(::BEC65A116239830E* B57A48BA7F25F541, ::UnityEngine::Transform* BB61593AB3648521, ::UnityEngine::Transform* EB19ACEC34717D51)
	{
		return ((::System::Void(*)(::PVOID, ::BEC65A116239830E*, ::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + F49295175C8BF784_E84542482F940AEF_OFFSET))(this, B57A48BA7F25F541, BB61593AB3648521, EB19ACEC34717D51);
	}

	::System::Void A0F8C36F2F1C6510()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49295175C8BF784_A0F8C36F2F1C6510_OFFSET))(this);
	}
};
