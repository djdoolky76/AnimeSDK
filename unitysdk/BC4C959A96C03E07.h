#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E98681A9B9F05498.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/ColorTextureResourceStatus.h"

class A5D33371D3B2E44B;
namespace System { class String; }
namespace UnityEngine { class Material; }

#define BC4C959A96C03E07_A1C672961B3B9EDB_OFFSET UNITYSDK_OFFSET(0xD3FD040)
#define BC4C959A96C03E07_B081D39522F74B40_OFFSET UNITYSDK_OFFSET(0xD3FC990)
#define BC4C959A96C03E07_B1E04B83F8D37D19_OFFSET UNITYSDK_OFFSET(0xD3FCAC0)
#define BC4C959A96C03E07_B59369C89D6D68CD_OFFSET UNITYSDK_OFFSET(0xD3FCCE0)
#define BC4C959A96C03E07_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xD3FCAD0)
#define BC4C959A96C03E07_F52332128BD8ED72_OFFSET UNITYSDK_OFFSET(0xD3FD0E0)
#define BC4C959A96C03E07_F528D9A8DAD2548C_OFFSET UNITYSDK_OFFSET(0xD3FD030)
#define BC4C959A96C03E07_FFE507AEC346F556_OFFSET UNITYSDK_OFFSET(0xD3FCF90)
#define BC4C959A96C03E07__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FC9A0)

inline static constexpr unsigned int BC4C959A96C03E07_TypeDefinitionIndex = 18392;

class BC4C959A96C03E07 : public ::System::Object
{
public:
	::System::String* A128A8D9894C1239; // 0x10
	::E98681A9B9F05498 B09041D45FDA2643; // 0x18
	::UnityEngine::Material* BB69D094D23CE0D9; // 0x28
	::System::Boolean E014AE27752711A4; // 0x30
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Entities::ColorTextureResourceStatus A55FA260141A5B45; // 0x34

	::System::Void _ctor(::System::String* FE06BCD529586865, ::A5D33371D3B2E44B* FE10A1D01128DF5E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::A5D33371D3B2E44B*))((::PBYTE)hIl2Cpp + BC4C959A96C03E07__CTOR_OFFSET))(this, FE06BCD529586865, FE10A1D01128DF5E);
	}

	::UnityEngine::Material* B081D39522F74B40()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC4C959A96C03E07_B081D39522F74B40_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::ColorTextureResourceStatus B1E04B83F8D37D19()
	{
		return ((::miHoYo::HYG::Entities::ColorTextureResourceStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + BC4C959A96C03E07_B1E04B83F8D37D19_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC4C959A96C03E07_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void B59369C89D6D68CD(::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + BC4C959A96C03E07_B59369C89D6D68CD_OFFSET))(this, B81365029BF3C26C);
	}

	::System::Void FFE507AEC346F556()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC4C959A96C03E07_FFE507AEC346F556_OFFSET))(this);
	}

	::System::String* F528D9A8DAD2548C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC4C959A96C03E07_F528D9A8DAD2548C_OFFSET))(this);
	}

	::System::Void A1C672961B3B9EDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC4C959A96C03E07_A1C672961B3B9EDB_OFFSET))(this);
	}

	::System::Boolean F52332128BD8ED72()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC4C959A96C03E07_F52332128BD8ED72_OFFSET))(this);
	}
};
