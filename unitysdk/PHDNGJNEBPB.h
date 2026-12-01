#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class GBIAJLIKMGP;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHDNGJNEBPB_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x13118310)
#define PHDNGJNEBPB_CLHHGIDHGGI_OFFSET UNITYSDK_OFFSET(0x13118780)
#define PHDNGJNEBPB_IANJNKPCPFA_OFFSET UNITYSDK_OFFSET(0x13117870)
#define PHDNGJNEBPB_JFMHBHEIHKG_OFFSET UNITYSDK_OFFSET(0x13118B30)
#define PHDNGJNEBPB_LBCGEIGNDNI_OFFSET UNITYSDK_OFFSET(0x13118130)
#define PHDNGJNEBPB_MHNIAFGJKOC_OFFSET UNITYSDK_OFFSET(0x13117B40)
#define PHDNGJNEBPB_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x13118A20)
#define PHDNGJNEBPB_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x13118670)
#define PHDNGJNEBPB_OPAOJFICMPM_OFFSET UNITYSDK_OFFSET(0x131180A0)
#define PHDNGJNEBPB__CCTOR_OFFSET UNITYSDK_OFFSET(0x131177D0)

inline static constexpr unsigned int PHDNGJNEBPB_TypeDefinitionIndex = 69005;

class PHDNGJNEBPB : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>** StaticGet_OJALJGOOGOM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>**)Il2CppClass::FromTypeDefinitionIndex(PHDNGJNEBPB_TypeDefinitionIndex)->GetStaticField(0x400E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHDNGJNEBPB__CCTOR_OFFSET))();
	}

	static ::System::Void IANJNKPCPFA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHDNGJNEBPB_IANJNKPCPFA_OFFSET))();
	}

	static ::System::Boolean MHNIAFGJKOC(::Foundation::AssetPath NKIOEOEEBLF)
	{
		return ((::System::Boolean(*)(::Foundation::AssetPath))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_MHNIAFGJKOC_OFFSET))(NKIOEOEEBLF);
	}

	static ::System::Collections::IEnumerator* OPAOJFICMPM(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM)
	{
		return ((::System::Collections::IEnumerator*(*)(::System::Single, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_OPAOJFICMPM_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM);
	}

	static ::System::Void LBCGEIGNDNI(::Foundation::AssetPath NKIOEOEEBLF, ::System::Action_1<::Foundation::AssetRequestHandle>* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::Foundation::AssetPath, ::System::Action_1<::Foundation::AssetRequestHandle>*))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_LBCGEIGNDNI_OFFSET))(NKIOEOEEBLF, CJOMFDLAFLI);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHDNGJNEBPB_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::Int32>* CLHHGIDHGGI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)())((::PBYTE)hIl2Cpp + PHDNGJNEBPB_CLHHGIDHGGI_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::GBIAJLIKMGP* JFMHBHEIHKG(::System::Int32 POEGBGEFHLK)
	{
		return ((::GBIAJLIKMGP*(*)(::System::Int32))((::PBYTE)hIl2Cpp + PHDNGJNEBPB_JFMHBHEIHKG_OFFSET))(POEGBGEFHLK);
	}
};
