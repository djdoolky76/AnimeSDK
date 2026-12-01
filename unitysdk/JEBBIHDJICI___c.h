#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JEBBIHDJICI___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x14D91A90)
#define JEBBIHDJICI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D91A40)
#define JEBBIHDJICI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D91A80)

inline static constexpr unsigned int JEBBIHDJICI___c_TypeDefinitionIndex = 95710;

class JEBBIHDJICI___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::List_1<::System::String*>*>*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::List_1<::System::String*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(JEBBIHDJICI___c_TypeDefinitionIndex)->GetStaticField(0x34530);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JEBBIHDJICI___c_TypeDefinitionIndex)->GetStaticField(0x34538);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEBBIHDJICI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBBIHDJICI___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::List_1<::System::String*>*>* ANKEOMONFBP()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::List_1<::System::String*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEBBIHDJICI___C_ANKEOMONFBP_OFFSET))(this);
	}
};
