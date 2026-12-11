#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Linq::Expressions { class LabelTarget; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEBINDER_GET_UPDATELABEL_OFFSET UNITYSDK_OFFSET(0x145DE600)
#define SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEBINDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x145DE640)
#define SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEBINDER__CTOR_OFFSET UNITYSDK_OFFSET(0x1458FCD0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int CallSiteBinder_TypeDefinitionIndex = 55268;

	class CallSiteBinder : public ::System::Object
	{
	public:
		static ::System::Linq::Expressions::LabelTarget** StaticGet__UpdateLabel_k__BackingField()
		{
			return (::System::Linq::Expressions::LabelTarget**)Il2CppClass::FromTypeDefinitionIndex(CallSiteBinder_TypeDefinitionIndex)->GetStaticField(0x25AB8, 2);
		}
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>* Cache; // 0x10

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEBINDER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEBINDER__CTOR_OFFSET))(this);
		}

		static ::System::Linq::Expressions::LabelTarget* get_UpdateLabel()
		{
			return ((::System::Linq::Expressions::LabelTarget*(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_CALLSITEBINDER_GET_UPDATELABEL_OFFSET))();
		}
	};
}
