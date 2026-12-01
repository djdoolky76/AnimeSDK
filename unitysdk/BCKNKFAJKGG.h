#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBAHPIBCIKA;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { class String; }

#define BCKNKFAJKGG_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x15B2F6A0)
#define BCKNKFAJKGG_LFOOLFJPMAF_OFFSET UNITYSDK_OFFSET(0x15B2F3C0)
#define BCKNKFAJKGG__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B2F380)
#define BCKNKFAJKGG__CTOR_OFFSET UNITYSDK_OFFSET(0x15B2F370)

inline static constexpr unsigned int BCKNKFAJKGG_TypeDefinitionIndex = 51179;

class BCKNKFAJKGG : public ::System::Object
{
public:
	static ::System::String** StaticGet_DPFKIKEBOAF()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BCKNKFAJKGG_TypeDefinitionIndex)->GetStaticField(0x432B0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKNKFAJKGG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCKNKFAJKGG__CCTOR_OFFSET))();
	}

	static ::System::Void LFOOLFJPMAF(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG, ::System::UInt32 ADBAEIHNCHC)
	{
		return ((::System::Void(*)(::MoleMole::HollowChessboard::HollowEntity*, ::System::UInt32))((::PBYTE)hIl2Cpp + BCKNKFAJKGG_LFOOLFJPMAF_OFFSET))(GKLLGGAELNG, ADBAEIHNCHC);
	}

	static ::System::Void CLGJDFILACJ(::IBAHPIBCIKA* FJPPACPHJPO)
	{
		return ((::System::Void(*)(::IBAHPIBCIKA*))((::PBYTE)hIl2Cpp + BCKNKFAJKGG_CLGJDFILACJ_OFFSET))(FJPPACPHJPO);
	}
};
