#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class JOADCFFBIHI_DBKIIPBNLEL;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define JOADCFFBIHI_GKKMBNKOFOG_GCCBALPHABA_OFFSET UNITYSDK_OFFSET(0x163E85F0)
#define JOADCFFBIHI_GKKMBNKOFOG__CTOR_OFFSET UNITYSDK_OFFSET(0x163E85E0)

inline static constexpr unsigned int JOADCFFBIHI_GKKMBNKOFOG_TypeDefinitionIndex = 67584;

class JOADCFFBIHI_GKKMBNKOFOG : public ::System::Object
{
public:
	::JOADCFFBIHI_DBKIIPBNLEL* OCJPKDGEDCC; // 0x10
	::System::Action_3<::Foundation::AssetPath, ::System::Int32, ::System::Int32>* KDIGOLHHNFB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GKKMBNKOFOG__CTOR_OFFSET))(this);
	}

	::System::Void GCCBALPHABA(::Foundation::AssetPath LIAKPCCGNHN, ::System::Int32 KCHMFEOMFLE, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JOADCFFBIHI_GKKMBNKOFOG_GCCBALPHABA_OFFSET))(this, LIAKPCCGNHN, KCHMFEOMFLE, BIOCAHKFBAA);
	}
};
