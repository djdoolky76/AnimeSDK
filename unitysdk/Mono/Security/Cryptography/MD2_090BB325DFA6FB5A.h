#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Security/Cryptography/HashAlgorithm.h"

#define MONO_SECURITY_CRYPTOGRAPHY_MD2_090BB325DFA6FB5A_CREATE_OFFSET UNITYSDK_OFFSET(0x1410C630)
#define MONO_SECURITY_CRYPTOGRAPHY_MD2_090BB325DFA6FB5A__CTOR_OFFSET UNITYSDK_OFFSET(0x14117700)

namespace Mono::Security::Cryptography
{
	inline static constexpr unsigned int MD2_090BB325DFA6FB5A_TypeDefinitionIndex = 58917;

	class MD2_090BB325DFA6FB5A : public ::System::Security::Cryptography::HashAlgorithm
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_MD2_090BB325DFA6FB5A__CTOR_OFFSET))(this);
		}

		static ::Mono::Security::Cryptography::MD2_090BB325DFA6FB5A* Create()
		{
			return ((::Mono::Security::Cryptography::MD2_090BB325DFA6FB5A*(*)())((::PBYTE)hIl2Cpp + MONO_SECURITY_CRYPTOGRAPHY_MD2_090BB325DFA6FB5A_CREATE_OFFSET))();
		}
	};
}
