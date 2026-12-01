#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"

class GBMOIKPGIOG;
class IMCODBPPOJK_IPOEMHMLBPP;
class PDJPDMGGCIE;
namespace MoleMole { class BlendTextureSheetDataItem; }

#define IMCODBPPOJK_NEIANCLBDDB_HNHLMCMNFFM_OFFSET UNITYSDK_OFFSET(0x165A30E0)
#define IMCODBPPOJK_NEIANCLBDDB__CTOR_OFFSET UNITYSDK_OFFSET(0x165A30D0)

inline static constexpr unsigned int IMCODBPPOJK_NEIANCLBDDB_TypeDefinitionIndex = 52670;

class IMCODBPPOJK_NEIANCLBDDB : public ::System::Object
{
public:
	::MoleMole::BlendTextureSheetDataItem* AHNCCEJEDNH; // 0x10
	::IMCODBPPOJK_IPOEMHMLBPP* FKJKLFMLNDC; // 0x18
	::GBMOIKPGIOG* FEFBNMJCNLH; // 0x20
	::UnityEngine::Vector4 FNDLLBJKNOI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCODBPPOJK_NEIANCLBDDB__CTOR_OFFSET))(this);
	}

	::System::Void HNHLMCMNFFM(::PDJPDMGGCIE* LIAKPCCGNHN)
	{
		return ((::System::Void(*)(::PVOID, ::PDJPDMGGCIE*))((::PBYTE)hIl2Cpp + IMCODBPPOJK_NEIANCLBDDB_HNHLMCMNFFM_OFFSET))(this, LIAKPCCGNHN);
	}
};
