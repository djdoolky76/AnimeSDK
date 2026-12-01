#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace ConfigModuleLib::Runtime { class LoadOp; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DIHCBONDJFN_MNDPOCGFDNK_OFFSET UNITYSDK_OFFSET(0x20A02D30)
#define DIHCBONDJFN_OFCDLIMGBAJ_OFFSET UNITYSDK_OFFSET(0x20A02FE0)
#define DIHCBONDJFN_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x20A02CA0)
#define DIHCBONDJFN_PECFINNKDKD_OFFSET UNITYSDK_OFFSET(0x20A030C0)
#define DIHCBONDJFN__CCTOR_OFFSET UNITYSDK_OFFSET(0x20A02F10)
#define DIHCBONDJFN__CTOR_OFFSET UNITYSDK_OFFSET(0x20A02B00)

inline static constexpr unsigned int DIHCBONDJFN_TypeDefinitionIndex = 8070;

class DIHCBONDJFN
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::Action*>** StaticGet_AMNECPJKJLI()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(DIHCBONDJFN_TypeDefinitionIndex)->GetStaticField(0x6E80);
	}
	::System::Collections::Generic::Dictionary_2<::System::Object*, ::ConfigModuleLib::Runtime::LoadOp*>* OKPLKAGHPFD; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::Foundation::AssetPath, ::System::Type*>, ::ConfigModuleLib::Runtime::LoadOp*>* IBMNILCPKLD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHCBONDJFN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIHCBONDJFN__CCTOR_OFFSET))();
	}

	::System::Void OnDispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHCBONDJFN_ONDISPOSE_OFFSET))(this);
	}

	static ::System::Void OFCDLIMGBAJ(::System::Action* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + DIHCBONDJFN_OFCDLIMGBAJ_OFFSET))(EEGJLNBJNBI);
	}

	::System::Void PECFINNKDKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIHCBONDJFN_PECFINNKDKD_OFFSET))(this);
	}

	static ::System::Void MNDPOCGFDNK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIHCBONDJFN_MNDPOCGFDNK_OFFSET))();
	}
};
