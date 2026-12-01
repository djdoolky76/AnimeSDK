#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBPBFNCPIOK_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1B58C7E0)
#define CBPBFNCPIOK_NJMBHBPAMHG_OFFSET UNITYSDK_OFFSET(0x1B58C900)
#define CBPBFNCPIOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B58C750)

inline static constexpr unsigned int CBPBFNCPIOK_TypeDefinitionIndex = 69941;

class CBPBFNCPIOK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBPBFNCPIOK__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBPBFNCPIOK_CREATEOP_OFFSET))(this);
	}

	static ::System::Void NJMBHBPAMHG(::System::Collections::Generic::List_1<::System::String*>* MIMJOPCPEOE, ::System::Collections::Generic::List_1<::Foundation::AssetPath>* KEDKOEEJNOE, ::System::String* AHOIOMFNLAC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::Foundation::AssetPath>*, ::System::String*))((::PBYTE)hIl2Cpp + CBPBFNCPIOK_NJMBHBPAMHG_OFFSET))(MIMJOPCPEOE, KEDKOEEJNOE, AHOIOMFNLAC);
	}
};
