#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mono/Btls/MonoBtlsSslError.h"
#include "unitysdk/System/Exception.h"

namespace System { class Object; }
namespace System { class String; }

#define MONO_BTLS_MONOBTLSEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14ACDC20)
#define MONO_BTLS_MONOBTLSEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14AE6A40)
#define MONO_BTLS_MONOBTLSEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14AE6AD0)
#define MONO_BTLS_MONOBTLSEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE69E0)

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsException_TypeDefinitionIndex = 50550;

	class MonoBtlsException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSEXCEPTION__CTOR_OFFSET))(this, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::Mono::Btls::MonoBtlsSslError BF2D9C596B514F72)
		{
			return ((::System::Void(*)(::PVOID, ::Mono::Btls::MonoBtlsSslError))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSEXCEPTION__CTOR_2_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MONO_BTLS_MONOBTLSEXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
