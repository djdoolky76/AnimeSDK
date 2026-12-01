#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/SGF/SEvent/DelegateEx.h"

class FGPNOGNLEAE;
class HMHCJHBMNJH;
class LFLADNEEBLP;
class LJJOGGAINIE;
class PJEIIHJDKDK;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define JOHKNEBCGGB_AIEKIINBJFF_OFFSET UNITYSDK_OFFSET(0x1E552D10)
#define JOHKNEBCGGB_AMPKBLMKEPN_OFFSET UNITYSDK_OFFSET(0x1E552A90)
#define JOHKNEBCGGB_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1E5529C0)
#define JOHKNEBCGGB_GKICGHOJLIM_OFFSET UNITYSDK_OFFSET(0x1E552AE0)
#define JOHKNEBCGGB_HJGAHDDHMCK_OFFSET UNITYSDK_OFFSET(0x1E5533E0)
#define JOHKNEBCGGB_IGGIDEPBJGA_OFFSET UNITYSDK_OFFSET(0x1E53E080)
#define JOHKNEBCGGB_JMGDKMMLGFP_OFFSET UNITYSDK_OFFSET(0x1E552470)
#define JOHKNEBCGGB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5523E0)

inline static constexpr unsigned int JOHKNEBCGGB_TypeDefinitionIndex = 35689;

class JOHKNEBCGGB : public ::System::Object
{
public:
	static ::FGPNOGNLEAE** StaticGet_HAIKCLLODOA()
	{
		return (::FGPNOGNLEAE**)Il2CppClass::FromTypeDefinitionIndex(JOHKNEBCGGB_TypeDefinitionIndex)->GetStaticField(0x2BA40);
	}
	static ::System::Collections::Generic::Stack_1<::FGPNOGNLEAE*>** StaticGet_CDFGKPICJAD()
	{
		return (::System::Collections::Generic::Stack_1<::FGPNOGNLEAE*>**)Il2CppClass::FromTypeDefinitionIndex(JOHKNEBCGGB_TypeDefinitionIndex)->GetStaticField(0x2BA48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOHKNEBCGGB__CCTOR_OFFSET))();
	}

	static ::System::Void JMGDKMMLGFP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOHKNEBCGGB_JMGDKMMLGFP_OFFSET))();
	}

	static ::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOHKNEBCGGB_CIMGJNBCKKP_OFFSET))();
	}

	static ::SGF::SEvent::DelegateEx IGGIDEPBJGA(::LJJOGGAINIE* JGELIAHOLIO)
	{
		return ((::SGF::SEvent::DelegateEx(*)(::LJJOGGAINIE*))((::PBYTE)hIl2Cpp + JOHKNEBCGGB_IGGIDEPBJGA_OFFSET))(JGELIAHOLIO);
	}

	static ::System::Void AMPKBLMKEPN(::HMHCJHBMNJH* MHHECCPBKIE)
	{
		return ((::System::Void(*)(::HMHCJHBMNJH*))((::PBYTE)hIl2Cpp + JOHKNEBCGGB_AMPKBLMKEPN_OFFSET))(MHHECCPBKIE);
	}

	static ::System::Boolean GKICGHOJLIM(::LFLADNEEBLP* PMJCKKJDEGI, ::PJEIIHJDKDK* GLLMODECHDK, ::System::Collections::Generic::HashSet_1<::PJEIIHJDKDK*>* PHGLCPKJOMI, ::System::Collections::Generic::List_1<::PJEIIHJDKDK*>* KCPKDBKEDJE)
	{
		return ((::System::Boolean(*)(::LFLADNEEBLP*, ::PJEIIHJDKDK*, ::System::Collections::Generic::HashSet_1<::PJEIIHJDKDK*>*, ::System::Collections::Generic::List_1<::PJEIIHJDKDK*>*))((::PBYTE)hIl2Cpp + JOHKNEBCGGB_GKICGHOJLIM_OFFSET))(PMJCKKJDEGI, GLLMODECHDK, PHGLCPKJOMI, KCPKDBKEDJE);
	}

	static ::System::Void HJGAHDDHMCK()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JOHKNEBCGGB_HJGAHDDHMCK_OFFSET))();
	}

	static ::System::Boolean AIEKIINBJFF(::LFLADNEEBLP* PMJCKKJDEGI, ::System::Collections::Generic::HashSet_1<::PJEIIHJDKDK*>* PHGLCPKJOMI, ::System::Collections::Generic::List_1<::PJEIIHJDKDK*>* KCPKDBKEDJE, ::System::Collections::Generic::IEnumerable_1<::PJEIIHJDKDK*>* HPJLBFNOPHD)
	{
		return ((::System::Boolean(*)(::LFLADNEEBLP*, ::System::Collections::Generic::HashSet_1<::PJEIIHJDKDK*>*, ::System::Collections::Generic::List_1<::PJEIIHJDKDK*>*, ::System::Collections::Generic::IEnumerable_1<::PJEIIHJDKDK*>*))((::PBYTE)hIl2Cpp + JOHKNEBCGGB_AIEKIINBJFF_OFFSET))(PMJCKKJDEGI, PHGLCPKJOMI, KCPKDBKEDJE, HPJLBFNOPHD);
	}
};
