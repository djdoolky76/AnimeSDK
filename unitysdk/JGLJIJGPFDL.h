#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJLAAFFBHLD.h"
#include "unitysdk/LIAPDHBHPBH.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/NOIFPFJDBIJ.h"

class JEMNLJGAOAC;
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JGLJIJGPFDL_ALCJKDMKJOC_OFFSET UNITYSDK_OFFSET(0x17870F20)
#define JGLJIJGPFDL_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x178710D0)
#define JGLJIJGPFDL_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x17871170)
#define JGLJIJGPFDL_DPIIFCBMMDD_OFFSET UNITYSDK_OFFSET(0x17870B40)
#define JGLJIJGPFDL_DPJIDDOLMNE_OFFSET UNITYSDK_OFFSET(0x178702B0)
#define JGLJIJGPFDL_EOJGPJKONCD_OFFSET UNITYSDK_OFFSET(0x178704A0)
#define JGLJIJGPFDL_GMFCJJFOIMG_OFFSET UNITYSDK_OFFSET(0x17870F70)
#define JGLJIJGPFDL_HLDBHNMICHA_OFFSET UNITYSDK_OFFSET(0x17870810)
#define JGLJIJGPFDL_ICOIILCMECB_OFFSET UNITYSDK_OFFSET(0x17871040)
#define JGLJIJGPFDL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1786FCF0)
#define JGLJIJGPFDL_LJHGHGLGEOF_OFFSET UNITYSDK_OFFSET(0x1786FCE0)
#define JGLJIJGPFDL_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1786FDC0)
#define JGLJIJGPFDL__CTOR_OFFSET UNITYSDK_OFFSET(0x17870FE0)

inline static constexpr unsigned int JGLJIJGPFDL_TypeDefinitionIndex = 77868;

class JGLJIJGPFDL : public ::LIAPDHBHPBH
{
public:
	::JEMNLJGAOAC* IAJEMKAKDLP; // 0x38
	::JEMNLJGAOAC* PDKHBKPPPIN; // 0x40
	::System::Collections::Generic::List_1<::System::Int32>* NLBKJOAGNLG; // 0x48
	::System::Single ACCJKJPCHBG; // 0x50
	::System::Single NBKAIJNNNJL; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLJIJGPFDL__CTOR_OFFSET))(this);
	}

	::GJLAAFFBHLD LJHGHGLGEOF()
	{
		return ((::GJLAAFFBHLD(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_LJHGHGLGEOF_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::Cinemachine::CinemachineVirtualCameraBase* IHLDAGIKMKN, ::MoleMole::Cameras::CameraDataAccessor* BMGHOAPOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_KBMCCJFGBFI_OFFSET))(this, IHLDAGIKMKN, BMGHOAPOMMH);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA, ::Cinemachine::CameraState& EGBGDENPMCI, ::NOIFPFJDBIJ& JJPBNKFHNML)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, EGBGDENPMCI, JJPBNKFHNML);
	}

	::System::Boolean GMFCJJFOIMG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_GMFCJJFOIMG_OFFSET))(this);
	}

	::System::Boolean ICOIILCMECB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_ICOIILCMECB_OFFSET))(this);
	}

	static ::System::Void ALCJKDMKJOC(::JEMNLJGAOAC* NEJKNKPBPID, ::JEMNLJGAOAC* GCEIEJJHKGD)
	{
		return ((::System::Void(*)(::JEMNLJGAOAC*, ::JEMNLJGAOAC*))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_ALCJKDMKJOC_OFFSET))(NEJKNKPBPID, GCEIEJJHKGD);
	}

	::System::Void HLDBHNMICHA(::JEMNLJGAOAC* NOPGMMAECNJ)
	{
		return ((::System::Void(*)(::PVOID, ::JEMNLJGAOAC*))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_HLDBHNMICHA_OFFSET))(this, NOPGMMAECNJ);
	}

	::System::Void DPJIDDOLMNE(::System::Int32 HEBEHHCFPDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_DPJIDDOLMNE_OFFSET))(this, HEBEHHCFPDL);
	}

	::System::Void DMFHPOFELKA(::Cinemachine::CinemachineVirtualCameraBase* JHCNJMPAMGC, ::MoleMole::Cameras::CameraDataAccessor* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::MoleMole::Cameras::CameraDataAccessor*))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void EOJGPJKONCD(::System::Int32 HEBEHHCFPDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_EOJGPJKONCD_OFFSET))(this, HEBEHHCFPDL);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC, ::Cinemachine::CameraState& HKHKMBJKEBI, ::NOIFPFJDBIJ& JCDFFNBNOJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&, ::NOIFPFJDBIJ&))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Void DPIIFCBMMDD(::System::Single JIFKLPMPILA, ::Cinemachine::CameraState& EGBGDENPMCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::Cinemachine::CameraState&))((::PBYTE)hIl2Cpp + JGLJIJGPFDL_DPIIFCBMMDD_OFFSET))(this, JIFKLPMPILA, EGBGDENPMCI);
	}
};
