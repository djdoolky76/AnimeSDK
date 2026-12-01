#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::SceneMark { class SceneMarkNode; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DBDNDBBDOLK_BLMIOPDHIKD_1_OFFSET UNITYSDK_OFFSET(0x176466D0)
#define DBDNDBBDOLK_BLMIOPDHIKD_OFFSET UNITYSDK_OFFSET(0x17645890)
#define DBDNDBBDOLK_CBIPFPNFJGK_OFFSET UNITYSDK_OFFSET(0x17645700)
#define DBDNDBBDOLK_HCDCMBKDLNE_OFFSET UNITYSDK_OFFSET(0x176456C0)
#define DBDNDBBDOLK_IHPMONOCBNK_1_OFFSET UNITYSDK_OFFSET(0x17646D30)
#define DBDNDBBDOLK_IHPMONOCBNK_OFFSET UNITYSDK_OFFSET(0x17645B80)
#define DBDNDBBDOLK_MLAGKOKPOCE_OFFSET UNITYSDK_OFFSET(0x17645DB0)
#define DBDNDBBDOLK_MOOMICMAEIO_OFFSET UNITYSDK_OFFSET(0x17646180)
#define DBDNDBBDOLK_NOHOPLACAJH_OFFSET UNITYSDK_OFFSET(0x17646290)
#define DBDNDBBDOLK_OMFPKNFGCIC_OFFSET UNITYSDK_OFFSET(0x17645740)
#define DBDNDBBDOLK_PFABAMDGCKL_OFFSET UNITYSDK_OFFSET(0x17645A30)
#define DBDNDBBDOLK_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x17645680)
#define DBDNDBBDOLK__CTOR_OFFSET UNITYSDK_OFFSET(0x17645780)

inline static constexpr unsigned int DBDNDBBDOLK_TypeDefinitionIndex = 95644;

class DBDNDBBDOLK : public ::System::Object
{
public:
	// static const ::System::Int32 BEBFMIDDBEK = -0x64; // 0x0
	// static const ::System::Int32 OCAILKABFJP = -0x1; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* LAIDKAOAGGG; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Int32>* ADOFPFNBFLN; // 0x18
	::System::Int32 GGOKELKJNKC; // 0x20
	::System::Single DLBNMCMOCFJ; // 0x24
	::System::Int32 EDMPAPCGJML; // 0x28
	::System::Int32 POEAPNKJFGC; // 0x2C
	::System::Single HFEGHENLBLD; // 0x30
	::System::Single AHPEHGIBKJN; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDNDBBDOLK__CTOR_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Void HCDCMBKDLNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_HCDCMBKDLNE_OFFSET))(this);
	}

	::System::Void CBIPFPNFJGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_CBIPFPNFJGK_OFFSET))(this);
	}

	::System::Boolean OMFPKNFGCIC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_OMFPKNFGCIC_OFFSET))(this);
	}

	::System::Void BLMIOPDHIKD(::MoleMole::SceneMark::SceneMarkNode* HJONGEBNAHE, ::System::Boolean KEPKFAPEJND)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::SceneMark::SceneMarkNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_BLMIOPDHIKD_OFFSET))(this, HJONGEBNAHE, KEPKFAPEJND);
	}

	::System::Boolean PFABAMDGCKL(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single BJNNJGHIOMM)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_PFABAMDGCKL_OFFSET))(this, FAMHCMKDHNF, BJNNJGHIOMM);
	}

	::System::Boolean IHPMONOCBNK(::System::UInt16 CLNKAKKJGIA, ::System::UInt16 NOIBMFMJHLC, ::System::UInt16 HIMMKKMFJGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_IHPMONOCBNK_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, HIMMKKMFJGD);
	}

	::System::Boolean MOOMICMAEIO(::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3& AFFKFICIAMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_MOOMICMAEIO_OFFSET))(this, BLBCOPPEGPJ, AFFKFICIAMK);
	}

	::System::Void BLMIOPDHIKD_1(::UnityEngine::Bounds MIJLKKJLKDH, ::System::Boolean KEPKFAPEJND)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds, ::System::Boolean))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_BLMIOPDHIKD_1_OFFSET))(this, MIJLKKJLKDH, KEPKFAPEJND);
	}

	::System::Boolean IHPMONOCBNK_1(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_IHPMONOCBNK_1_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Boolean MLAGKOKPOCE(::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_MLAGKOKPOCE_OFFSET))(this, FAMHCMKDHNF);
	}

	::System::Boolean NOHOPLACAJH(::UnityEngine::Vector3 BLBCOPPEGPJ, ::System::Int32& IEMFJFGGJGK, ::System::Int32& IEAGGNBALNO)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + DBDNDBBDOLK_NOHOPLACAJH_OFFSET))(this, BLBCOPPEGPJ, IEMFJFGGJGK, IEAGGNBALNO);
	}
};
