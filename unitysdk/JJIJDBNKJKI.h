#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PCJLNFLGOOD;
namespace System { template <typename T> class Comparison_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Collections { template <typename T> class IndexedSet_1; }

#define JJIJDBNKJKI_BGFLEIBGPAB_OFFSET UNITYSDK_OFFSET(0x165CE610)
#define JJIJDBNKJKI_FOBKCNFBCBE_OFFSET UNITYSDK_OFFSET(0x165CE480)
#define JJIJDBNKJKI_IMDLHFNABJN_OFFSET UNITYSDK_OFFSET(0x165CE520)
#define JJIJDBNKJKI_LFNBAIBKGLL_OFFSET UNITYSDK_OFFSET(0x165CEA60)
#define JJIJDBNKJKI_LINOEKCENML_OFFSET UNITYSDK_OFFSET(0x165CEE50)
#define JJIJDBNKJKI_MNJOFIKMJKC_OFFSET UNITYSDK_OFFSET(0x165CF130)
#define JJIJDBNKJKI_PBBLNGBLALP_OFFSET UNITYSDK_OFFSET(0x165CEEF0)
#define JJIJDBNKJKI__CCTOR_OFFSET UNITYSDK_OFFSET(0x165CE420)
#define JJIJDBNKJKI__CTOR_OFFSET UNITYSDK_OFFSET(0x165CE320)

inline static constexpr unsigned int JJIJDBNKJKI_TypeDefinitionIndex = 81398;

class JJIJDBNKJKI : public ::System::Object
{
public:
	static ::JJIJDBNKJKI** StaticGet_BMHIFBPOOIJ()
	{
		return (::JJIJDBNKJKI**)Il2CppClass::FromTypeDefinitionIndex(JJIJDBNKJKI_TypeDefinitionIndex)->GetStaticField(0x531F0);
	}
	static ::System::Comparison_1<::PCJLNFLGOOD*>** StaticGet_KMBNOPMNJCM()
	{
		return (::System::Comparison_1<::PCJLNFLGOOD*>**)Il2CppClass::FromTypeDefinitionIndex(JJIJDBNKJKI_TypeDefinitionIndex)->GetStaticField(0x531F8);
	}
	::UnityEngine::UI::Collections::IndexedSet_1<::PCJLNFLGOOD*>* CEMMKPFLIBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIJDBNKJKI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJIJDBNKJKI__CCTOR_OFFSET))();
	}

	static ::System::Boolean FOBKCNFBCBE(::PCJLNFLGOOD* LJLCPMHDGCI)
	{
		return ((::System::Boolean(*)(::PCJLNFLGOOD*))((::PBYTE)hIl2Cpp + JJIJDBNKJKI_FOBKCNFBCBE_OFFSET))(LJLCPMHDGCI);
	}

	::System::Void LFNBAIBKGLL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIJDBNKJKI_LFNBAIBKGLL_OFFSET))(this);
	}

	::System::Boolean BGFLEIBGPAB(::PCJLNFLGOOD* LJLCPMHDGCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::PCJLNFLGOOD*))((::PBYTE)hIl2Cpp + JJIJDBNKJKI_BGFLEIBGPAB_OFFSET))(this, LJLCPMHDGCI);
	}

	static ::JJIJDBNKJKI* IMDLHFNABJN()
	{
		return ((::JJIJDBNKJKI*(*)())((::PBYTE)hIl2Cpp + JJIJDBNKJKI_IMDLHFNABJN_OFFSET))();
	}

	static ::System::Void LINOEKCENML(::PCJLNFLGOOD* LJLCPMHDGCI)
	{
		return ((::System::Void(*)(::PCJLNFLGOOD*))((::PBYTE)hIl2Cpp + JJIJDBNKJKI_LINOEKCENML_OFFSET))(LJLCPMHDGCI);
	}

	static ::System::Int32 PBBLNGBLALP(::UnityEngine::Transform* KBHDKLKEMOO)
	{
		return ((::System::Int32(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JJIJDBNKJKI_PBBLNGBLALP_OFFSET))(KBHDKLKEMOO);
	}

	static ::System::Int32 MNJOFIKMJKC(::PCJLNFLGOOD* CLNKAKKJGIA, ::PCJLNFLGOOD* NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PCJLNFLGOOD*, ::PCJLNFLGOOD*))((::PBYTE)hIl2Cpp + JJIJDBNKJKI_MNJOFIKMJKC_OFFSET))(CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
