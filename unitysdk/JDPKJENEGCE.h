#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

class JMDAPHEOMKO;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System { class String; }

#define JDPKJENEGCE_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x165BF610)
#define JDPKJENEGCE_RESOLVEASSETPATH_OFFSET UNITYSDK_OFFSET(0x165BF5A0)
#define JDPKJENEGCE__CTOR_OFFSET UNITYSDK_OFFSET(0x165BF560)

inline static constexpr unsigned int JDPKJENEGCE_TypeDefinitionIndex = 91742;

class JDPKJENEGCE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDPKJENEGCE__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ResolveAssetPath(::System::String* GJAIDBBKNBF)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JDPKJENEGCE_RESOLVEASSETPATH_OFFSET))(this, GJAIDBBKNBF);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::JMDAPHEOMKO*>* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::JMDAPHEOMKO*>*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + JDPKJENEGCE_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}
};
