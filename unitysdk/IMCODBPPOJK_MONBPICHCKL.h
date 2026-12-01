#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowPieceBlendMode.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

class IMCODBPPOJK;
class PDJPDMGGCIE;
namespace MoleMole { class ITextureSheetConfig; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define IMCODBPPOJK_MONBPICHCKL_NOLGLJONIAK_OFFSET UNITYSDK_OFFSET(0x14840A70)
#define IMCODBPPOJK_MONBPICHCKL__CTOR_OFFSET UNITYSDK_OFFSET(0x14840A60)

inline static constexpr unsigned int IMCODBPPOJK_MONBPICHCKL_TypeDefinitionIndex = 52671;

class IMCODBPPOJK_MONBPICHCKL : public ::System::Object
{
public:
	::System::Action* EFBPPCOHMEJ; // 0x10
	::System::Action_2<::PDJPDMGGCIE*, ::MoleMole::HollowPieceBlendMode>* LOBONNFDCHN; // 0x18
	::System::Action_3<::PDJPDMGGCIE*, ::UnityEngine::Vector4, ::System::Int32>* FGJPLNHLDIB; // 0x20
	::System::Action_3<::PDJPDMGGCIE*, ::UnityEngine::Color, ::System::Int32>* JDELMBEILAF; // 0x28
	::IMCODBPPOJK* FNBOEMNMCMG; // 0x30
	::System::Boolean NLKHDMLPDGB; // 0x38
	::System::Byte _padding0[0x3];
	::System::Nullable_1<::System::Int32> PIEADCDLNNF; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMCODBPPOJK_MONBPICHCKL__CTOR_OFFSET))(this);
	}

	::PDJPDMGGCIE* NOLGLJONIAK(::MoleMole::ITextureSheetConfig* HBJOMBHDEDL, ::System::Int32& IONOIIPLPKM)
	{
		return ((::PDJPDMGGCIE*(*)(::PVOID, ::MoleMole::ITextureSheetConfig*, ::System::Int32&))((::PBYTE)hIl2Cpp + IMCODBPPOJK_MONBPICHCKL_NOLGLJONIAK_OFFSET))(this, HBJOMBHDEDL, IONOIIPLPKM);
	}
};
