#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEA496B0CE9A1169.h"

class BBF2011B6F3F80AB;
namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }

#define E91946CF3641FEDF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x145AC580)
#define E91946CF3641FEDF_B0E40682D40B51C8_OFFSET UNITYSDK_OFFSET(0x145AC750)
#define E91946CF3641FEDF_BB210A324C1F9E62_OFFSET UNITYSDK_OFFSET(0x145AC470)
#define E91946CF3641FEDF_EBBE46AB78B19068_OFFSET UNITYSDK_OFFSET(0x145AC740)
#define E91946CF3641FEDF_FC2951E6A8FCCF08_OFFSET UNITYSDK_OFFSET(0x145AC3C0)
#define E91946CF3641FEDF__CCTOR_OFFSET UNITYSDK_OFFSET(0x145AC3D0)
#define E91946CF3641FEDF__CTOR_OFFSET UNITYSDK_OFFSET(0x145AC460)

inline static constexpr unsigned int E91946CF3641FEDF_TypeDefinitionIndex = 55078;

class E91946CF3641FEDF : public ::FEA496B0CE9A1169
{
public:
	static ::E91946CF3641FEDF** StaticGet_E9E57BF33BFFABCA()
	{
		return (::E91946CF3641FEDF**)Il2CppClass::FromTypeDefinitionIndex(E91946CF3641FEDF_TypeDefinitionIndex)->GetStaticField(0x259A8, 2);
	}
	static ::E91946CF3641FEDF** StaticGet_F0C5D9028F2103FE()
	{
		return (::E91946CF3641FEDF**)Il2CppClass::FromTypeDefinitionIndex(E91946CF3641FEDF_TypeDefinitionIndex)->GetStaticField(0x259B0, 2);
	}
	static ::E91946CF3641FEDF** StaticGet_AE2D09A9D9C21B31()
	{
		return (::E91946CF3641FEDF**)Il2CppClass::FromTypeDefinitionIndex(E91946CF3641FEDF_TypeDefinitionIndex)->GetStaticField(0x259B8, 2);
	}
	static ::E91946CF3641FEDF** StaticGet_E4418AA3B5A8D258()
	{
		return (::E91946CF3641FEDF**)Il2CppClass::FromTypeDefinitionIndex(E91946CF3641FEDF_TypeDefinitionIndex)->GetStaticField(0x259C0, 2);
	}
	::System::Boolean AC7F332BBA27B175; // 0x10
	::System::Boolean ABAB0FC037A1BD0C; // 0x11

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E91946CF3641FEDF__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::System::Boolean AEC27D90EA57186A, ::System::Boolean E328900938969556)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + E91946CF3641FEDF__CTOR_OFFSET))(this, AEC27D90EA57186A, E328900938969556);
	}

	::System::Int32 FC2951E6A8FCCF08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E91946CF3641FEDF_FC2951E6A8FCCF08_OFFSET))(this);
	}

	static ::System::Exception* BB210A324C1F9E62(::System::Object* BBCB8CA13C3A9CF4)
	{
		return ((::System::Exception*(*)(::System::Object*))((::PBYTE)hIl2Cpp + E91946CF3641FEDF_BB210A324C1F9E62_OFFSET))(BBCB8CA13C3A9CF4);
	}

	::System::Int32 A7534EF53CEEEB06(::BBF2011B6F3F80AB* F5DF2CCC7A82976F)
	{
		return ((::System::Int32(*)(::PVOID, ::BBF2011B6F3F80AB*))((::PBYTE)hIl2Cpp + E91946CF3641FEDF_A7534EF53CEEEB06_OFFSET))(this, F5DF2CCC7A82976F);
	}

	::System::Int32 EBBE46AB78B19068()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E91946CF3641FEDF_EBBE46AB78B19068_OFFSET))(this);
	}

	::System::String* B0E40682D40B51C8()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E91946CF3641FEDF_B0E40682D40B51C8_OFFSET))(this);
	}
};
