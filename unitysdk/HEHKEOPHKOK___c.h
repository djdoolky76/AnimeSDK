#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole { class ConfigRichtapSound; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HEHKEOPHKOK___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x1A3EEB30)
#define HEHKEOPHKOK___C_CAPPGGIHBDG_OFFSET UNITYSDK_OFFSET(0x1A3EE780)
#define HEHKEOPHKOK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A3EE730)
#define HEHKEOPHKOK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3EE770)

inline static constexpr unsigned int HEHKEOPHKOK___c_TypeDefinitionIndex = 85388;

class HEHKEOPHKOK___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::List_1<::MoleMole::ConfigRichtapSound*>*, ::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>** StaticGet___9__1_1()
	{
		return (::System::Func_2<::System::Collections::Generic::List_1<::MoleMole::ConfigRichtapSound*>*, ::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(HEHKEOPHKOK___c_TypeDefinitionIndex)->GetStaticField(0x3DEB0);
	}
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(HEHKEOPHKOK___c_TypeDefinitionIndex)->GetStaticField(0x3DEB8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HEHKEOPHKOK___c_TypeDefinitionIndex)->GetStaticField(0x3DEC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HEHKEOPHKOK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHKEOPHKOK___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>* CAPPGGIHBDG(::System::Collections::Generic::List_1<::MoleMole::ConfigRichtapSound*>* AEPLHKDEGHL)
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::ConfigRichtapSound*>*))((::PBYTE)hIl2Cpp + HEHKEOPHKOK___C_CAPPGGIHBDG_OFFSET))(this, AEPLHKDEGHL);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>* ANKEOMONFBP()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHKEOPHKOK___C_ANKEOMONFBP_OFFSET))(this);
	}
};
