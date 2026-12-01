#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ_LGLCJNMGCGI;
class OFIKNGFFHBL;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NLIHOEHICEJ_FNIPOKIMMCE_FKAICCHDEAO_OFFSET UNITYSDK_OFFSET(0x11EF68E0)
#define NLIHOEHICEJ_FNIPOKIMMCE__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF68D0)

inline static constexpr unsigned int NLIHOEHICEJ_FNIPOKIMMCE_TypeDefinitionIndex = 39409;

class NLIHOEHICEJ_FNIPOKIMMCE : public ::System::Object
{
public:
	::NLIHOEHICEJ_LGLCJNMGCGI* FKJKLFMLNDC; // 0x10
	::System::Collections::Generic::HashSet_1<::OFIKNGFFHBL*>* OHHLNHFCMIP; // 0x18
	::System::Int32 MGCCMBFCPJF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_FNIPOKIMMCE__CTOR_OFFSET))(this);
	}

	::System::Void FKAICCHDEAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_FNIPOKIMMCE_FKAICCHDEAO_OFFSET))(this);
	}
};
