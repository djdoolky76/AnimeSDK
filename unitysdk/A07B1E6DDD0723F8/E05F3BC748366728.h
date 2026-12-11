#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Object; }

#define A07B1E6DDD0723F8_E05F3BC748366728_A5895E0B96422125_OFFSET UNITYSDK_OFFSET(0xADA0CE0)
#define A07B1E6DDD0723F8_E05F3BC748366728_B38A42227D87D2A8_OFFSET UNITYSDK_OFFSET(0xADA0ED0)
#define A07B1E6DDD0723F8_E05F3BC748366728_E7CC6641AA7DB25D_OFFSET UNITYSDK_OFFSET(0xADA08C0)
#define A07B1E6DDD0723F8_E05F3BC748366728_F1B17F6F18A8441E_OFFSET UNITYSDK_OFFSET(0xADA0A70)
#define A07B1E6DDD0723F8_E05F3BC748366728_FCABF7F3622A9345_OFFSET UNITYSDK_OFFSET(0xADA0750)
#define A07B1E6DDD0723F8_E05F3BC748366728__CCTOR_OFFSET UNITYSDK_OFFSET(0xADA06F0)
#define A07B1E6DDD0723F8_E05F3BC748366728__CTOR_OFFSET UNITYSDK_OFFSET(0xADA0CD0)

namespace A07B1E6DDD0723F8
{
	inline static constexpr unsigned int E05F3BC748366728_TypeDefinitionIndex = 5146;

	class E05F3BC748366728 : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_EE9ECA7691D3B06F()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(E05F3BC748366728_TypeDefinitionIndex)->GetStaticField(0xB480, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A07B1E6DDD0723F8_E05F3BC748366728__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A07B1E6DDD0723F8_E05F3BC748366728__CTOR_OFFSET))(this);
		}

		static ::System::Void FCABF7F3622A9345(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + A07B1E6DDD0723F8_E05F3BC748366728_FCABF7F3622A9345_OFFSET))(A4976DFCF4542F84);
		}

		static ::System::Void F1B17F6F18A8441E()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A07B1E6DDD0723F8_E05F3BC748366728_F1B17F6F18A8441E_OFFSET))();
		}

		static ::System::Void E7CC6641AA7DB25D(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + A07B1E6DDD0723F8_E05F3BC748366728_E7CC6641AA7DB25D_OFFSET))(E6305A864FEE47A4);
		}

		static ::UnityEngine::Mesh* A5895E0B96422125(::System::String* A4976DFCF4542F84, ::System::Func_1<::UnityEngine::Mesh*>* A78CD945DEC007E0)
		{
			return ((::UnityEngine::Mesh*(*)(::System::String*, ::System::Func_1<::UnityEngine::Mesh*>*))((::PBYTE)hIl2Cpp + A07B1E6DDD0723F8_E05F3BC748366728_A5895E0B96422125_OFFSET))(A4976DFCF4542F84, A78CD945DEC007E0);
		}

		static ::System::Void B38A42227D87D2A8()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A07B1E6DDD0723F8_E05F3BC748366728_B38A42227D87D2A8_OFFSET))();
		}
	};
}
