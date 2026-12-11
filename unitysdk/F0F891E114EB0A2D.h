#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E98681A9B9F05498.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/ColorTextureResourceStatus.h"

class A5D33371D3B2E44B;
namespace System { class String; }
namespace UnityEngine { class Texture; }

#define F0F891E114EB0A2D_A1C672961B3B9EDB_OFFSET UNITYSDK_OFFSET(0xA689F20)
#define F0F891E114EB0A2D_A8DED78B02ACF768_OFFSET UNITYSDK_OFFSET(0xA689E10)
#define F0F891E114EB0A2D_ABF2573433758506_OFFSET UNITYSDK_OFFSET(0xA68A190)
#define F0F891E114EB0A2D_B1E04B83F8D37D19_OFFSET UNITYSDK_OFFSET(0xA689E00)
#define F0F891E114EB0A2D_B96E193BCE528CD2_OFFSET UNITYSDK_OFFSET(0xA689D50)
#define F0F891E114EB0A2D_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA689FC0)
#define F0F891E114EB0A2D_F52332128BD8ED72_OFFSET UNITYSDK_OFFSET(0xA689D40)
#define F0F891E114EB0A2D_FFE507AEC346F556_OFFSET UNITYSDK_OFFSET(0xA689D60)
#define F0F891E114EB0A2D__CTOR_OFFSET UNITYSDK_OFFSET(0xA68A070)

inline static constexpr unsigned int F0F891E114EB0A2D_TypeDefinitionIndex = 25551;

class F0F891E114EB0A2D : public ::System::Object
{
public:
	::System::String* FA2BD484102F35D5; // 0x10
	::UnityEngine::Texture* E7F002CE122B2AA6; // 0x18
	::E98681A9B9F05498 B09041D45FDA2643; // 0x20
	::System::Boolean E014AE27752711A4; // 0x30
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::ColorTextureResourceStatus A55FA260141A5B45; // 0x34

	::System::Void _ctor(::System::String* F9003B5D70220B93, ::A5D33371D3B2E44B* FE10A1D01128DF5E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::A5D33371D3B2E44B*))((::PBYTE)hIl2Cpp + F0F891E114EB0A2D__CTOR_OFFSET))(this, F9003B5D70220B93, FE10A1D01128DF5E);
	}

	::System::Boolean F52332128BD8ED72()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F0F891E114EB0A2D_F52332128BD8ED72_OFFSET))(this);
	}

	::System::String* B96E193BCE528CD2()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F0F891E114EB0A2D_B96E193BCE528CD2_OFFSET))(this);
	}

	::System::Void FFE507AEC346F556()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0F891E114EB0A2D_FFE507AEC346F556_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::ColorTextureResourceStatus B1E04B83F8D37D19()
	{
		return ((::miHoYo::HYG::Entities::ColorTextureResourceStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + F0F891E114EB0A2D_B1E04B83F8D37D19_OFFSET))(this);
	}

	::System::Void A8DED78B02ACF768(::UnityEngine::Texture* B8D498C47B287F78)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + F0F891E114EB0A2D_A8DED78B02ACF768_OFFSET))(this, B8D498C47B287F78);
	}

	::System::Void A1C672961B3B9EDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0F891E114EB0A2D_A1C672961B3B9EDB_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0F891E114EB0A2D_E01ABC239F0E88C1_OFFSET))(this);
	}

	::UnityEngine::Texture* ABF2573433758506()
	{
		return ((::UnityEngine::Texture*(*)(::PVOID))((::PBYTE)hIl2Cpp + F0F891E114EB0A2D_ABF2573433758506_OFFSET))(this);
	}
};
