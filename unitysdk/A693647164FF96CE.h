#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E98681A9B9F05498.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/FurnitureTextureResourceStatus.h"

class A5D33371D3B2E44B;
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Texture; }

#define A693647164FF96CE_A1C672961B3B9EDB_OFFSET UNITYSDK_OFFSET(0xBC9CC20)
#define A693647164FF96CE_A8DED78B02ACF768_OFFSET UNITYSDK_OFFSET(0xBC9CEF0)
#define A693647164FF96CE_ABF2573433758506_OFFSET UNITYSDK_OFFSET(0xBC9CEE0)
#define A693647164FF96CE_B1E04B83F8D37D19_OFFSET UNITYSDK_OFFSET(0xBC9CCC0)
#define A693647164FF96CE_B96E193BCE528CD2_OFFSET UNITYSDK_OFFSET(0xBC9CCD0)
#define A693647164FF96CE_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xBC9D0E0)
#define A693647164FF96CE_F06B718AE1C37FDC_OFFSET UNITYSDK_OFFSET(0xBC9CE10)
#define A693647164FF96CE_F52332128BD8ED72_OFFSET UNITYSDK_OFFSET(0xBC9D1A0)
#define A693647164FF96CE_FFE507AEC346F556_OFFSET UNITYSDK_OFFSET(0xBC9D040)
#define A693647164FF96CE__CTOR_OFFSET UNITYSDK_OFFSET(0xBC9CCE0)

inline static constexpr unsigned int A693647164FF96CE_TypeDefinitionIndex = 10388;

class A693647164FF96CE : public ::System::Object
{
public:
	::System::String* FA2BD484102F35D5; // 0x10
	::E98681A9B9F05498 B09041D45FDA2643; // 0x18
	::System::Action* B292CD5114E4912A; // 0x28
	::UnityEngine::Texture* E7F002CE122B2AA6; // 0x30
	::miHoYo::HYG::Entities::FurnitureTextureResourceStatus A55FA260141A5B45; // 0x38
	::System::Boolean E014AE27752711A4; // 0x3C

	::System::Void _ctor(::System::String* F9003B5D70220B93, ::A5D33371D3B2E44B* FE10A1D01128DF5E, ::System::Action* E080D7947BC0015B)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::A5D33371D3B2E44B*, ::System::Action*))((::PBYTE)hIl2Cpp + A693647164FF96CE__CTOR_OFFSET))(this, F9003B5D70220B93, FE10A1D01128DF5E, E080D7947BC0015B);
	}

	::System::Void A1C672961B3B9EDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A693647164FF96CE_A1C672961B3B9EDB_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::FurnitureTextureResourceStatus B1E04B83F8D37D19()
	{
		return ((::miHoYo::HYG::Entities::FurnitureTextureResourceStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + A693647164FF96CE_B1E04B83F8D37D19_OFFSET))(this);
	}

	::System::String* B96E193BCE528CD2()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A693647164FF96CE_B96E193BCE528CD2_OFFSET))(this);
	}

	::System::Void F06B718AE1C37FDC(::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + A693647164FF96CE_F06B718AE1C37FDC_OFFSET))(this, B3D271288425E9AB);
	}

	::UnityEngine::Texture* ABF2573433758506()
	{
		return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + A693647164FF96CE_ABF2573433758506_OFFSET))(this);
	}

	::System::Void A8DED78B02ACF768(::UnityEngine::Texture* B8D498C47B287F78)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + A693647164FF96CE_A8DED78B02ACF768_OFFSET))(this, B8D498C47B287F78);
	}

	::System::Void FFE507AEC346F556()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A693647164FF96CE_FFE507AEC346F556_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A693647164FF96CE_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Boolean F52332128BD8ED72()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A693647164FF96CE_F52332128BD8ED72_OFFSET))(this);
	}
};
