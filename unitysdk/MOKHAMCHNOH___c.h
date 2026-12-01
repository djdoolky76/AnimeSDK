#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class SkinMapAnimationClipData; }
namespace System { template <typename T> class Func_1; }

#define MOKHAMCHNOH___C_CPNKFGGNFMK_OFFSET UNITYSDK_OFFSET(0x15D76160)
#define MOKHAMCHNOH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D76110)
#define MOKHAMCHNOH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15D76150)

inline static constexpr unsigned int MOKHAMCHNOH___c_TypeDefinitionIndex = 55237;

class MOKHAMCHNOH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MOKHAMCHNOH___c_TypeDefinitionIndex)->GetStaticField(0x53440);
	}
	static ::System::Func_1<::MoleMole::SkinMapAnimationClipData*>** StaticGet___9__3_0()
	{
		return (::System::Func_1<::MoleMole::SkinMapAnimationClipData*>**)Il2CppClass::FromTypeDefinitionIndex(MOKHAMCHNOH___c_TypeDefinitionIndex)->GetStaticField(0x53448);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOKHAMCHNOH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKHAMCHNOH___C__CTOR_OFFSET))(this);
	}

	::MoleMole::SkinMapAnimationClipData* CPNKFGGNFMK()
	{
		return ((::MoleMole::SkinMapAnimationClipData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKHAMCHNOH___C_CPNKFGGNFMK_OFFSET))(this);
	}
};
