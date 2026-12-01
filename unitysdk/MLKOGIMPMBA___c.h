#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ComicImgStyleConfig; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define MLKOGIMPMBA___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14918D30)
#define MLKOGIMPMBA___C_KALGEDGOJIB_OFFSET UNITYSDK_OFFSET(0x14918BA0)
#define MLKOGIMPMBA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14918B50)
#define MLKOGIMPMBA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14918B90)

inline static constexpr unsigned int MLKOGIMPMBA___c_TypeDefinitionIndex = 77157;

class MLKOGIMPMBA___c : public ::System::Object
{
public:
	static ::System::Func_2<::MoleMole::ComicImgStyleConfig*, ::MoleMole::ComicImgStyleConfig*>** StaticGet___9__2_2()
	{
		return (::System::Func_2<::MoleMole::ComicImgStyleConfig*, ::MoleMole::ComicImgStyleConfig*>**)Il2CppClass::FromTypeDefinitionIndex(MLKOGIMPMBA___c_TypeDefinitionIndex)->GetStaticField(0x35290);
	}
	static ::System::Func_1<::MoleMole::ComicImgStyleConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::ComicImgStyleConfig*>**)Il2CppClass::FromTypeDefinitionIndex(MLKOGIMPMBA___c_TypeDefinitionIndex)->GetStaticField(0x35298);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MLKOGIMPMBA___c_TypeDefinitionIndex)->GetStaticField(0x352A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLKOGIMPMBA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKOGIMPMBA___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ComicImgStyleConfig* KALGEDGOJIB(::MoleMole::ComicImgStyleConfig* HBJOMBHDEDL)
	{
		return ((::MoleMole::ComicImgStyleConfig*(*)(::PVOID, ::MoleMole::ComicImgStyleConfig*))((::PBYTE)hIl2Cpp + MLKOGIMPMBA___C_KALGEDGOJIB_OFFSET))(this, HBJOMBHDEDL);
	}

	::MoleMole::ComicImgStyleConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::ComicImgStyleConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLKOGIMPMBA___C_IMIGBAIBALI_OFFSET))(this);
	}
};
