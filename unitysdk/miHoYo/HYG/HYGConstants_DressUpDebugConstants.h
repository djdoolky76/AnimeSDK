#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_HYGCONSTANTS_DRESSUPDEBUGCONSTANTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x72975C0)
#define MIHOYO_HYG_HYGCONSTANTS_DRESSUPDEBUGCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x7295880)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_DressUpDebugConstants_TypeDefinitionIndex = 36849;

	class HYGConstants_DressUpDebugConstants : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* mdbDisableClothConfigIds; // 0x10
		::System::Boolean useNewHeadwearVisual; // 0x18
		::System::Boolean disableHairOnlyMode; // 0x19
		::System::Boolean disableClothPreviewAnim; // 0x1A
		::System::Boolean useNewHeadwearVisualForNPC; // 0x1B
		::System::Boolean disableDressUpVisual; // 0x1C
		::System::Boolean disableNPCClothAnim; // 0x1D
		::System::Byte _padding0[0x2];
		::System::Int32 displayPauseLodLevel; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_DRESSUPDEBUGCONSTANTS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_DRESSUPDEBUGCONSTANTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
