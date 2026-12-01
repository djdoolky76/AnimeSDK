#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/LECLNOCAHLD_IKMJKODFELK.h"

class EIGMKIAJGMI;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define LECLNOCAHLD_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x13F2FC20)
#define LECLNOCAHLD_CPKDIMMOKAP_OFFSET UNITYSDK_OFFSET(0x13F30070)
#define LECLNOCAHLD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x13F30100)
#define LECLNOCAHLD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13F2FB40)
#define LECLNOCAHLD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13F30190)
#define LECLNOCAHLD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13F2F610)
#define LECLNOCAHLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F2FB90)
#define LECLNOCAHLD__CTOR_OFFSET UNITYSDK_OFFSET(0x13F2FC10)

inline static constexpr unsigned int LECLNOCAHLD_TypeDefinitionIndex = 66637;

class LECLNOCAHLD : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xA4; // 0x0
	::System::Collections::Generic::List_1<::EIGMKIAJGMI*>* AJHHLIPAMHP; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* NADENAPDKEF; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::EIGMKIAJGMI*>* EOJKHPGLBAP; // 0x58
	::System::Collections::Generic::HashSet_1<::System::Int32>* ANHNHDDEOBN; // 0x60
	::UnityEngine::GameObject* DGJHDGGMNBB; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* DNJNMIIKJBJ; // 0x70
	::System::Action_1<::LECLNOCAHLD*>* DLNCELDLLAC; // 0x78
	::LECLNOCAHLD_IKMJKODFELK FMACFAEKEKE; // 0x80
	::System::Boolean NNBEFFJAPCG; // 0x84
	::System::Boolean MIDODDMNAFN; // 0x85

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LECLNOCAHLD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECLNOCAHLD__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LECLNOCAHLD_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LECLNOCAHLD_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::Collections::Generic::List_1<::System::Int32>* INKACDLDLOL, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MOCKNDJCNKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + LECLNOCAHLD_CBKLEJCBEGL_OFFSET))(this, INKACDLDLOL, MOCKNDJCNKK);
	}

	::System::Int32 CPKDIMMOKAP(::System::Int32 NJNIOIENLAF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LECLNOCAHLD_CPKDIMMOKAP_OFFSET))(this, NJNIOIENLAF);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LECLNOCAHLD_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::LECLNOCAHLD* GNKOMIEMKDG()
	{
		return ((::LECLNOCAHLD*(*)())((::PBYTE)hIl2Cpp + LECLNOCAHLD_GNKOMIEMKDG_OFFSET))();
	}
};
