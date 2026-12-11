#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD576600)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST___C__COMPUTECONTENTSTREAMHASH_B__73_0_OFFSET UNITYSDK_OFFSET(0xD576650)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD576640)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int DefaultRequest___c_TypeDefinitionIndex = 40921;

	class DefaultRequest___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::IO::Stream*, ::System::Boolean>** StaticGet___9__73_0()
		{
			return (::System::Func_2<::System::IO::Stream*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DefaultRequest___c_TypeDefinitionIndex)->GetStaticField(0x1250, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DefaultRequest___c_TypeDefinitionIndex)->GetStaticField(0x1258, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _ComputeContentStreamHash_b__73_0(::System::IO::Stream* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTREQUEST___C__COMPUTECONTENTSTREAMHASH_B__73_0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
