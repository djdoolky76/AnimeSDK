#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class AssetRequestCompleteDel; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALBJMOPBDIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1994D520)

inline static constexpr unsigned int ALBJMOPBDIJ_TypeDefinitionIndex = 91766;

class ALBJMOPBDIJ : public ::System::Object
{
public:
	::Foundation::AssetRequestHandle FNPPFNJJGBM; // 0x10
	::Foundation::AssetRequestCompleteDel* HALLHOEIGDG; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* ENGONBFFFHP; // 0x38
	::System::Int32 JGEPCIMLLKM; // 0x40
	::System::Int32 FGPCOIBIFLN; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALBJMOPBDIJ__CTOR_OFFSET))(this);
	}
};
