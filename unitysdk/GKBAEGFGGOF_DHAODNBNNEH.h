#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMEEHJMEJHI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/JBDIGMDLACF.h"

namespace System::Collections { class IList; }

#define GKBAEGFGGOF_DHAODNBNNEH_HKCLEMDKENL_OFFSET UNITYSDK_OFFSET(0x12DAF290)
#define GKBAEGFGGOF_DHAODNBNNEH__CTOR_OFFSET UNITYSDK_OFFSET(0x12DAF280)

inline static constexpr unsigned int GKBAEGFGGOF_DHAODNBNNEH_TypeDefinitionIndex = 69034;

class GKBAEGFGGOF_DHAODNBNNEH : public ::System::Object
{
public:
	::BMEEHJMEJHI JJBDHCABOFN; // 0x10
	::System::Collections::IList* EFLDMFCPIEJ; // 0x28
	::System::Int32 HBEFMGCMMEH; // 0x30
	::System::Int32 KGCEAACJAFP; // 0x34
	::System::Int32 MNMJADEPLLK; // 0x38
	::System::Int32 JFENMMEJAEP; // 0x3C
	::System::Int32 JBFPCENKOFC; // 0x40
	::System::Boolean FMDBAFJJAJA; // 0x44
	::System::Byte _padding0[0x3];
	::System::Int32 ODIOJNMJPCJ; // 0x48
	::System::Int32 NCAAIMPGDEB; // 0x4C
	::System::Int32 BCAGDBPJBOP; // 0x50
	::System::Int32 KCEJEHADFDJ; // 0x54
	::System::Int32 IAPGJIJIJKA; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBAEGFGGOF_DHAODNBNNEH__CTOR_OFFSET))(this);
	}

	::JBDIGMDLACF HKCLEMDKENL()
	{
		return ((::JBDIGMDLACF(*)(::PVOID))((::PBYTE)hIl2Cpp + GKBAEGFGGOF_DHAODNBNNEH_HKCLEMDKENL_OFFSET))(this);
	}
};
