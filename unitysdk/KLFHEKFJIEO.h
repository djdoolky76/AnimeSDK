#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AJLIBIKEMNF.h"

class GKDKAOKHDEE;
class MAOPGKEDLLO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KLFHEKFJIEO_AANPGNCKHJP_OFFSET UNITYSDK_OFFSET(0x10BB2880)
#define KLFHEKFJIEO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x10BB30B0)
#define KLFHEKFJIEO_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x10BB3850)
#define KLFHEKFJIEO_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x10BB3040)
#define KLFHEKFJIEO_IBACNLFNHOG_1_OFFSET UNITYSDK_OFFSET(0x10BB2DA0)
#define KLFHEKFJIEO_IBACNLFNHOG_OFFSET UNITYSDK_OFFSET(0x10BB28F0)
#define KLFHEKFJIEO_LEFBLKJGABF_OFFSET UNITYSDK_OFFSET(0x10BB3750)
#define KLFHEKFJIEO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x10BB38F0)
#define KLFHEKFJIEO_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x10BB2B40)
#define KLFHEKFJIEO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x10BB2580)
#define KLFHEKFJIEO__CTOR_OFFSET UNITYSDK_OFFSET(0x10BB2320)

inline static constexpr unsigned int KLFHEKFJIEO_TypeDefinitionIndex = 77936;

class KLFHEKFJIEO : public ::System::Object
{
public:
	::System::String* ANNIBEAGDNK; // 0x10
	::System::String* FFKOGBDNKKE; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::GKDKAOKHDEE*>* GJEOPECAJNL; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MAOPGKEDLLO*>* IAFDLFKKIEI; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MAOPGKEDLLO*>* LMFGAKOGJOM; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* LFPGPNEJCDA; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MAOPGKEDLLO*>* KFGMILHCHAA; // 0x40
	::System::String* EONLNJLAPPB; // 0x48
	::System::Boolean FFJEPECEDFK; // 0x50
	::System::Boolean OCLPIHFLKJB; // 0x51

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFHEKFJIEO__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::AJLIBIKEMNF LAMOBAMJGKI)
	{
		return ((::System::Void(*)(::PVOID, ::AJLIBIKEMNF))((::PBYTE)hIl2Cpp + KLFHEKFJIEO__CTOR_1_OFFSET))(this, LAMOBAMJGKI);
	}

	::System::Boolean IBACNLFNHOG(::System::Collections::Generic::Dictionary_2<::System::String*, ::GKDKAOKHDEE*>* BIEMAHMEEOM, ::System::Collections::Generic::Dictionary_2<::System::String*, ::GKDKAOKHDEE*>* KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::GKDKAOKHDEE*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::GKDKAOKHDEE*>*))((::PBYTE)hIl2Cpp + KLFHEKFJIEO_IBACNLFNHOG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Void AANPGNCKHJP(::AJLIBIKEMNF LAMOBAMJGKI)
	{
		return ((::System::Void(*)(::PVOID, ::AJLIBIKEMNF))((::PBYTE)hIl2Cpp + KLFHEKFJIEO_AANPGNCKHJP_OFFSET))(this, LAMOBAMJGKI);
	}

	::System::Boolean PAHJGAJIPPK(::KLFHEKFJIEO* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::KLFHEKFJIEO*))((::PBYTE)hIl2Cpp + KLFHEKFJIEO_PAHJGAJIPPK_OFFSET))(this, AKKLNKEOECJ);
	}

	static ::System::Boolean GCBMLKHCMPC(::KLFHEKFJIEO* BIEMAHMEEOM, ::KLFHEKFJIEO* KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::KLFHEKFJIEO*, ::KLFHEKFJIEO*))((::PBYTE)hIl2Cpp + KLFHEKFJIEO_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Boolean IBACNLFNHOG_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::MAOPGKEDLLO*>* BIEMAHMEEOM, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MAOPGKEDLLO*>* KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MAOPGKEDLLO*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::MAOPGKEDLLO*>*))((::PBYTE)hIl2Cpp + KLFHEKFJIEO_IBACNLFNHOG_1_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::KLFHEKFJIEO* DFKGBHLNJNB()
	{
		return ((::KLFHEKFJIEO*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFHEKFJIEO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Boolean LEFBLKJGABF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFHEKFJIEO_LEFBLKJGABF_OFFSET))(this);
	}

	static ::System::Boolean FCJEACJMACP(::KLFHEKFJIEO* BIEMAHMEEOM, ::KLFHEKFJIEO* KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::KLFHEKFJIEO*, ::KLFHEKFJIEO*))((::PBYTE)hIl2Cpp + KLFHEKFJIEO_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLFHEKFJIEO_MJPNJNDNLIE_OFFSET))(this);
	}
};
