#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANHBGGIGAGM.h"
#include "unitysdk/Share/EScenePropertyType.h"
#include "unitysdk/EMGAMLICLNN.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NNOKDONFFGG_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x1BB92E40)
#define NNOKDONFFGG_JAJDLCDEGEH_OFFSET UNITYSDK_OFFSET(0x1BB92E50)
#define NNOKDONFFGG_ODCLPJMPNAI_OFFSET UNITYSDK_OFFSET(0x1BB92E60)
#define NNOKDONFFGG_PANEPGPPJON_OFFSET UNITYSDK_OFFSET(0x1BB92E30)
#define NNOKDONFFGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB92DB0)

inline static constexpr unsigned int NNOKDONFFGG_TypeDefinitionIndex = 12251;

class NNOKDONFFGG : public ::ANHBGGIGAGM
{
public:
	::System::Collections::Generic::List_1<::System::UInt16>* _FMLKDPLJHOL_k__BackingField; // 0x60
	::System::Byte _POLKGBINKDK_k__BackingField; // 0x68

	::System::Void _ctor(::EMGAMLICLNN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EMGAMLICLNN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NNOKDONFFGG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::UInt16>* PANEPGPPJON()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt16>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOKDONFFGG_PANEPGPPJON_OFFSET))(this);
	}

	::System::Byte AFFDDFIPBMK()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOKDONFFGG_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Boolean JAJDLCDEGEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOKDONFFGG_JAJDLCDEGEH_OFFSET))(this);
	}

	::Share::EScenePropertyType ODCLPJMPNAI()
	{
		return ((::Share::EScenePropertyType(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOKDONFFGG_ODCLPJMPNAI_OFFSET))(this);
	}
};
