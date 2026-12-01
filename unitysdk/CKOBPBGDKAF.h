#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/JCCLDDAIOPP.h"
#include "unitysdk/MoleMole/GalGame/GalgameFilterType.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }

#define CKOBPBGDKAF_DEJIOHLFHGK_OFFSET UNITYSDK_OFFSET(0x167BC950)
#define CKOBPBGDKAF_FIPALFEBDON_OFFSET UNITYSDK_OFFSET(0x167BCC20)
#define CKOBPBGDKAF_NMKEHDLMOCP_OFFSET UNITYSDK_OFFSET(0x167BC4C0)
#define CKOBPBGDKAF__CCTOR_OFFSET UNITYSDK_OFFSET(0x167BC910)
#define CKOBPBGDKAF__CTOR_OFFSET UNITYSDK_OFFSET(0x167BC450)

inline static constexpr unsigned int CKOBPBGDKAF_TypeDefinitionIndex = 46921;

class CKOBPBGDKAF : public ::JCCLDDAIOPP
{
public:
	static ::System::Int32* StaticGet_KGBDCKBOGMH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CKOBPBGDKAF_TypeDefinitionIndex)->GetStaticField(0x131F0);
	}
	::UnityEngine::Texture2D* AJEEHDFGCDB; // 0x68
	::Foundation::AssetRequestHandle FDCKFGGLMKA; // 0x70

	::System::Void _ctor(::MoleMole::GalGame::GalgameFilterType GKKBDEMAFPL, ::UnityEngine::Material* CGEABPJHPMG, ::Foundation::AssetRequestHandle DCHBDFEEIJN, ::UnityEngine::Material* NGAIKHKAHJL, ::Foundation::AssetRequestHandle IDCDFOLGDHP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalgameFilterType, ::UnityEngine::Material*, ::Foundation::AssetRequestHandle, ::UnityEngine::Material*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + CKOBPBGDKAF__CTOR_OFFSET))(this, GKKBDEMAFPL, CGEABPJHPMG, DCHBDFEEIJN, NGAIKHKAHJL, IDCDFOLGDHP);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CKOBPBGDKAF__CCTOR_OFFSET))();
	}

	::System::Void NMKEHDLMOCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOBPBGDKAF_NMKEHDLMOCP_OFFSET))(this);
	}

	::System::Void DEJIOHLFHGK(::UnityEngine::Texture2D* DKLJCPHGKMN, ::Foundation::AssetRequestHandle IEBEFPDBDDH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + CKOBPBGDKAF_DEJIOHLFHGK_OFFSET))(this, DKLJCPHGKMN, IEBEFPDBDDH);
	}

	::System::Void FIPALFEBDON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOBPBGDKAF_FIPALFEBDON_OFFSET))(this);
	}
};
