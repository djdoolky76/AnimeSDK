#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DBDMCHLCOBG;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define DJHFLHAKOKF_EEFIOKDHDNA_OFFSET UNITYSDK_OFFSET(0x17C12CD0)
#define DJHFLHAKOKF_HCKDIIDGLCN_OFFSET UNITYSDK_OFFSET(0x17C131E0)
#define DJHFLHAKOKF_ILHIFAKHBJI_OFFSET UNITYSDK_OFFSET(0x17C13050)
#define DJHFLHAKOKF_KFBBCPBNEND_OFFSET UNITYSDK_OFFSET(0x17C12CE0)
#define DJHFLHAKOKF_OJKOBIENKAI_OFFSET UNITYSDK_OFFSET(0x17C12DF0)
#define DJHFLHAKOKF_PKMHICEGBKB_OFFSET UNITYSDK_OFFSET(0x17C12CB0)
#define DJHFLHAKOKF__CTOR_OFFSET UNITYSDK_OFFSET(0x17C12C50)

inline static constexpr unsigned int DJHFLHAKOKF_TypeDefinitionIndex = 77872;

class DJHFLHAKOKF : public ::System::Object
{
public:
	::Foundation::AssetRequestHandle _BHEDEINIJGB_k__BackingField; // 0x10
	::System::String* EBAJLBPDEHO; // 0x30
	::DBDMCHLCOBG* HMFCHLHFKMH; // 0x38
	::UnityEngine::Transform* IHLDAGIKMKN; // 0x40
	::UnityEngine::Vector3 FAMHCMKDHNF; // 0x48
	::UnityEngine::LayerMask BHCLJOJLOGO; // 0x54
	::UnityEngine::Quaternion GPFCLIJHAMB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHFLHAKOKF__CTOR_OFFSET))(this);
	}

	::Foundation::AssetRequestHandle PKMHICEGBKB()
	{
		return ((::Foundation::AssetRequestHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHFLHAKOKF_PKMHICEGBKB_OFFSET))(this);
	}

	::System::Void EEFIOKDHDNA(::Foundation::AssetRequestHandle HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + DJHFLHAKOKF_EEFIOKDHDNA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KFBBCPBNEND(::UnityEngine::GameObject* NNMAMNEJJAL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + DJHFLHAKOKF_KFBBCPBNEND_OFFSET))(this, NNMAMNEJJAL);
	}

	::System::Void OJKOBIENKAI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHFLHAKOKF_OJKOBIENKAI_OFFSET))(this);
	}

	::System::Void ILHIFAKHBJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHFLHAKOKF_ILHIFAKHBJI_OFFSET))(this);
	}

	::System::Void HCKDIIDGLCN(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + DJHFLHAKOKF_HCKDIIDGLCN_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}
};
