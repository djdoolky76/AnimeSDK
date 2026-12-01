#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class AKEPPKNDKOC;
class DBLOBOPKJCP;
class GCIACCICGHL;
class IPCJCODBDHM;
class NHDMBMBKFNE;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal::Internal { class OutlineObjectRenderer; }

#define DMMGMDENBDF_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x14634600)
#define DMMGMDENBDF_COJGPEDCCNM_OFFSET UNITYSDK_OFFSET(0x146330A0)
#define DMMGMDENBDF_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14633C50)
#define DMMGMDENBDF_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14633930)
#define DMMGMDENBDF_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14634DA0)
#define DMMGMDENBDF_KOKHKMGCKHG_OFFSET UNITYSDK_OFFSET(0x14633CE0)
#define DMMGMDENBDF_NHAFIHKHHAN_OFFSET UNITYSDK_OFFSET(0x14633B60)
#define DMMGMDENBDF_NIDCHAGKAIH_OFFSET UNITYSDK_OFFSET(0x14634890)
#define DMMGMDENBDF_OMFHCHKDFAK_OFFSET UNITYSDK_OFFSET(0x146335F0)
#define DMMGMDENBDF_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x146328B0)
#define DMMGMDENBDF__CCTOR_OFFSET UNITYSDK_OFFSET(0x14633980)
#define DMMGMDENBDF__CTOR_OFFSET UNITYSDK_OFFSET(0x14633A00)

inline static constexpr unsigned int DMMGMDENBDF_TypeDefinitionIndex = 57801;

class DMMGMDENBDF : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x85; // 0x0
	::NHDMBMBKFNE* BAJOMODLNCG; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* CIBINFALNMK; // 0x50
	::System::Action* NPJHJIAPMAN; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::AKEPPKNDKOC*>* AGECMHHNFCD; // 0x60
	::DBLOBOPKJCP* KHDJPDILPCP; // 0x68
	::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::Internal::OutlineObjectRenderer*>* BDDMNOBOHEJ; // 0x70
	::IPCJCODBDHM* ILMCJNCMCLG; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* OHKMJNDGNCM; // 0x80
	::GCIACCICGHL* ANDDJELNHFG; // 0x88
	::System::UInt32 CCHICPBFLNA; // 0x90
	::System::Single DLLIEBEGCDC; // 0x94
	::System::Boolean FMEBDFLJLGI; // 0x98

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMMGMDENBDF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGMDENBDF__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGMDENBDF_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGMDENBDF_GETCLASSID_OFFSET))(this);
	}

	::System::Void NHAFIHKHHAN(::System::UInt32 DLHGHHLEJIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMMGMDENBDF_NHAFIHKHHAN_OFFSET))(this, DLHGHHLEJIO);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGMDENBDF_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void COJGPEDCCNM(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMMGMDENBDF_COJGPEDCCNM_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Void OMFHCHKDFAK(::System::UInt32 DLHGHHLEJIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DMMGMDENBDF_OMFHCHKDFAK_OFFSET))(this, DLHGHHLEJIO);
	}

	::System::Void KOKHKMGCKHG(::System::Boolean AIILPJMIENP, ::System::UInt32 DLHGHHLEJIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + DMMGMDENBDF_KOKHKMGCKHG_OFFSET))(this, AIILPJMIENP, DLHGHHLEJIO);
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGMDENBDF_CBKLEJCBEGL_OFFSET))(this);
	}

	static ::DMMGMDENBDF* GNKOMIEMKDG()
	{
		return ((::DMMGMDENBDF*(*)())((::PBYTE)hIl2Cpp + DMMGMDENBDF_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void NIDCHAGKAIH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMGMDENBDF_NIDCHAGKAIH_OFFSET))(this);
	}
};
