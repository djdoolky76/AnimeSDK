#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

class FBHGBBPGIDE;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class MonoUIPortraitConfig; }
namespace MoleMole::Config { class ConfigUIPortrait; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }

#define JJLFBKLJKFH_CREATEOP_OFFSET UNITYSDK_OFFSET(0xFED1990)
#define JJLFBKLJKFH_FCBEDFPAMDF_1_OFFSET UNITYSDK_OFFSET(0xFED25F0)
#define JJLFBKLJKFH_FCBEDFPAMDF_OFFSET UNITYSDK_OFFSET(0xFED2060)
#define JJLFBKLJKFH_FNKPICHNJDB_OFFSET UNITYSDK_OFFSET(0xFED1BD0)
#define JJLFBKLJKFH_GPBJNIHKFCA_OFFSET UNITYSDK_OFFSET(0xFED2370)
#define JJLFBKLJKFH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0xFED1F90)
#define JJLFBKLJKFH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0xFED18F0)
#define JJLFBKLJKFH__CTOR_OFFSET UNITYSDK_OFFSET(0xFED1860)

inline static constexpr unsigned int JJLFBKLJKFH_TypeDefinitionIndex = 85576;

class JJLFBKLJKFH
{
public:
	// static const ::System::String* HLFFOLOEMHK; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLFBKLJKFH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JJLFBKLJKFH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIPortrait*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigUIPortrait*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJLFBKLJKFH_CREATEOP_OFFSET))(this);
	}

	::System::Void FNKPICHNJDB(::FBHGBBPGIDE* ECAHLBKOLLB, ::System::String* JNIBPOIKPJK)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::System::String*))((::PBYTE)hIl2Cpp + JJLFBKLJKFH_FNKPICHNJDB_OFFSET))(this, ECAHLBKOLLB, JNIBPOIKPJK);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + JJLFBKLJKFH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean FCBEDFPAMDF(::MoleMole::MonoUIPortraitConfig* FMJHHHCMBPL, ::System::String* JNIBPOIKPJK)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoUIPortraitConfig*, ::System::String*))((::PBYTE)hIl2Cpp + JJLFBKLJKFH_FCBEDFPAMDF_OFFSET))(this, FMJHHHCMBPL, JNIBPOIKPJK);
	}

	::System::Void GPBJNIHKFCA(::MoleMole::MonoUIPortraitConfig* FMJHHHCMBPL, ::UnityEngine::RectTransform* OKCIJFCIOKN, ::System::String* EBAJLBPDEHO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIPortraitConfig*, ::UnityEngine::RectTransform*, ::System::String*))((::PBYTE)hIl2Cpp + JJLFBKLJKFH_GPBJNIHKFCA_OFFSET))(this, FMJHHHCMBPL, OKCIJFCIOKN, EBAJLBPDEHO);
	}

	::System::Boolean FCBEDFPAMDF_1(::MoleMole::MonoUIPortraitConfig* FMJHHHCMBPL, ::Foundation::AssetPath GFOABBMEEFD)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::MonoUIPortraitConfig*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + JJLFBKLJKFH_FCBEDFPAMDF_1_OFFSET))(this, FMJHHHCMBPL, GFOABBMEEFD);
	}
};
