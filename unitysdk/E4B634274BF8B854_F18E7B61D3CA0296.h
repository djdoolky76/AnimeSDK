#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E4B634274BF8B854;
namespace System { template <typename T> class Action_1; }

#define E4B634274BF8B854_F18E7B61D3CA0296_BAF2E89D2E12B8D5_OFFSET UNITYSDK_OFFSET(0xC7CE990)
#define E4B634274BF8B854_F18E7B61D3CA0296__CTOR_OFFSET UNITYSDK_OFFSET(0xC7CE980)

inline static constexpr unsigned int E4B634274BF8B854_F18E7B61D3CA0296_TypeDefinitionIndex = 14286;

class E4B634274BF8B854_F18E7B61D3CA0296 : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* B3D271288425E9AB; // 0x10
	::E4B634274BF8B854* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4B634274BF8B854_F18E7B61D3CA0296__CTOR_OFFSET))(this);
	}

	::System::Void BAF2E89D2E12B8D5(::System::Object* B72398F456CE06D9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + E4B634274BF8B854_F18E7B61D3CA0296_BAF2E89D2E12B8D5_OFFSET))(this, B72398F456CE06D9);
	}
};
