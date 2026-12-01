#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"

class NCDEJCANMFE;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace System { class String; }
namespace UnityEngine { class TextAsset; }

#define LLLELMENIGP_ACCFAPFPHLE_OFFSET UNITYSDK_OFFSET(0x12E654F0)
#define LLLELMENIGP_CREATEITEMLOADOP_OFFSET UNITYSDK_OFFSET(0x12E64DD0)
#define LLLELMENIGP_EBBJPOPJMMI_OFFSET UNITYSDK_OFFSET(0x12E65290)
#define LLLELMENIGP_HKNBIBKFGPP_OFFSET UNITYSDK_OFFSET(0x12E652D0)
#define LLLELMENIGP_JOCLDONOIOP_OFFSET UNITYSDK_OFFSET(0x12E64F10)
#define LLLELMENIGP_RESOLVEASSETPATH_OFFSET UNITYSDK_OFFSET(0x12E64D00)
#define LLLELMENIGP__CTOR_OFFSET UNITYSDK_OFFSET(0x12E64CC0)

inline static constexpr unsigned int LLLELMENIGP_TypeDefinitionIndex = 91891;

class LLLELMENIGP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLELMENIGP__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ResolveAssetPath(::System::String* EFHKFMPPAIG)
	{
		return ((::Foundation::AssetPath(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LLLELMENIGP_RESOLVEASSETPATH_OFFSET))(this, EFHKFMPPAIG);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::NCDEJCANMFE*>* CreateItemLoadOp(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::NCDEJCANMFE*>*(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + LLLELMENIGP_CREATEITEMLOADOP_OFFSET))(this, PNMFOKAHPHG);
	}

	static ::NCDEJCANMFE* JOCLDONOIOP(::UnityEngine::TextAsset* LFBNOKMPBLP, ::Foundation::AssetPath DAFCJGHOEKO)
	{
		return ((::NCDEJCANMFE*(*)(::UnityEngine::TextAsset*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + LLLELMENIGP_JOCLDONOIOP_OFFSET))(LFBNOKMPBLP, DAFCJGHOEKO);
	}

	static ::System::Void EBBJPOPJMMI(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LLLELMENIGP_EBBJPOPJMMI_OFFSET))(BCEPDKEODDN);
	}

	::System::Boolean HKNBIBKFGPP(::System::String* EFHKFMPPAIG, ::NCDEJCANMFE*& CEPODHHABLE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::NCDEJCANMFE*&))((::PBYTE)hIl2Cpp + LLLELMENIGP_HKNBIBKFGPP_OFFSET))(this, EFHKFMPPAIG, CEPODHHABLE);
	}

	static ::System::String* ACCFAPFPHLE(::System::String* EFHKFMPPAIG)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + LLLELMENIGP_ACCFAPFPHLE_OFFSET))(EFHKFMPPAIG);
	}
};
