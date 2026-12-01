#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/RendererFader.h"

namespace System { class String; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_FLOATRENDERERFADER_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1183AB00)
#define MOLEMOLE_FLOATRENDERERFADER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11839DB0)
#define MOLEMOLE_FLOATRENDERERFADER_EIJGNALLCJF_OFFSET UNITYSDK_OFFSET(0x118398A0)
#define MOLEMOLE_FLOATRENDERERFADER_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1183A700)
#define MOLEMOLE_FLOATRENDERERFADER_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x1183A660)
#define MOLEMOLE_FLOATRENDERERFADER_MJFFEDNAHNC_OFFSET UNITYSDK_OFFSET(0x1183A2A0)
#define MOLEMOLE_FLOATRENDERERFADER_NDFJFDHPGIP_OFFSET UNITYSDK_OFFSET(0x11839AB0)
#define MOLEMOLE_FLOATRENDERERFADER_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x11839BC0)
#define MOLEMOLE_FLOATRENDERERFADER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x11839E90)
#define MOLEMOLE_FLOATRENDERERFADER__CTOR_OFFSET UNITYSDK_OFFSET(0x1183A290)

namespace MoleMole
{
	inline static constexpr unsigned int FloatRendererFader_TypeDefinitionIndex = 63732;

	class FloatRendererFader : public ::MoleMole::RendererFader
	{
	public:
		::System::Single _origAlpha; // 0x28
		::System::Single _startAlpha; // 0x2C
		::System::Boolean _isOneZero; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOATRENDERERFADER__CTOR_OFFSET))(this);
		}

		::System::Void EIJGNALLCJF(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOATRENDERERFADER_EIJGNALLCJF_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
		}

		::System::Void NDFJFDHPGIP(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI, ::System::Single FMFNCMCILOL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOATRENDERERFADER_NDFJFDHPGIP_OFFSET))(this, ECBMHIJAHHI, FMFNCMCILOL);
		}

		::System::Void OCBKAGJIFII(::UnityEngine::MaterialPropertyBlock*& ECBMHIJAHHI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyBlock*&))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOATRENDERERFADER_OCBKAGJIFII_OFFSET))(this, ECBMHIJAHHI);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOATRENDERERFADER_DISPOSE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOATRENDERERFADER_TOSTRING_OFFSET))(this);
		}

		::System::Void MJFFEDNAHNC(::System::Int32 DGAMMLIOJAD, ::System::Single NOMGLEPNDEJ, ::System::Boolean KEFGBCPJEBE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOATRENDERERFADER_MJFFEDNAHNC_OFFSET))(this, DGAMMLIOJAD, NOMGLEPNDEJ, KEFGBCPJEBE);
		}

		::System::Void LHNHHEDFPIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOATRENDERERFADER_LHNHHEDFPIK_OFFSET))(this);
		}

		::System::Void KBMCCJFGBFI(::UnityEngine::Renderer* BNIMFEOMNEP, ::System::Int32 INGKOAAOEAH, ::System::String* MHHECCPBKIE, ::System::Single NOMGLEPNDEJ, ::System::Boolean KEFGBCPJEBE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOATRENDERERFADER_KBMCCJFGBFI_OFFSET))(this, BNIMFEOMNEP, INGKOAAOEAH, MHHECCPBKIE, NOMGLEPNDEJ, KEFGBCPJEBE);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOATRENDERERFADER_BAFJFFOCDAC_OFFSET))(this);
		}
	};
}
