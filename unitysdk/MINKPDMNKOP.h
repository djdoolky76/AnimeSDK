#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBGIFKLFDBG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

class EIECCEIPLNF;
namespace System { template <typename T> class Predicate_1; }

#define MINKPDMNKOP_GAHAJIIBHGC_OFFSET UNITYSDK_OFFSET(0x1D9FE120)
#define MINKPDMNKOP_JDMEOOIJAON_OFFSET UNITYSDK_OFFSET(0x1D9FDE80)
#define MINKPDMNKOP_OAKDKHCOFNE_OFFSET UNITYSDK_OFFSET(0x1D9FDF90)
#define MINKPDMNKOP_PENEDFAADLN_OFFSET UNITYSDK_OFFSET(0x1D9FDF30)

inline static constexpr unsigned int MINKPDMNKOP_TypeDefinitionIndex = 43768;

class MINKPDMNKOP : public ::System::Object
{
public:
	static ::System::Single JDMEOOIJAON(::EIECCEIPLNF* HINBGFBCNKN, ::System::Single LMABPCEMEEM, ::System::Single CNGEOLAGNNJ)
	{
		return ((::System::Single(*)(::EIECCEIPLNF*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MINKPDMNKOP_JDMEOOIJAON_OFFSET))(HINBGFBCNKN, LMABPCEMEEM, CNGEOLAGNNJ);
	}

	static ::System::Boolean PENEDFAADLN(::EIECCEIPLNF* HINBGFBCNKN, ::System::Boolean LMABPCEMEEM)
	{
		return ((::System::Boolean(*)(::EIECCEIPLNF*, ::System::Boolean))((::PBYTE)hIl2Cpp + MINKPDMNKOP_PENEDFAADLN_OFFSET))(HINBGFBCNKN, LMABPCEMEEM);
	}

	static ::System::Nullable_1<::DBGIFKLFDBG> OAKDKHCOFNE(::EIECCEIPLNF* HINBGFBCNKN, ::System::Nullable_1<::DBGIFKLFDBG> JGKHLBANMCJ, ::System::Nullable_1<::DBGIFKLFDBG> IDPEHAPDDMM, ::System::Predicate_1<::DBGIFKLFDBG>* HHDHEBKILAA)
	{
		return ((::System::Nullable_1<::DBGIFKLFDBG>(*)(::EIECCEIPLNF*, ::System::Nullable_1<::DBGIFKLFDBG>, ::System::Nullable_1<::DBGIFKLFDBG>, ::System::Predicate_1<::DBGIFKLFDBG>*))((::PBYTE)hIl2Cpp + MINKPDMNKOP_OAKDKHCOFNE_OFFSET))(HINBGFBCNKN, JGKHLBANMCJ, IDPEHAPDDMM, HHDHEBKILAA);
	}

	static ::System::Int32 GAHAJIIBHGC(::EIECCEIPLNF* HINBGFBCNKN, ::System::Nullable_1<::System::Int32> HCNMCJFEHOG, ::System::Predicate_1<::System::Int32>* OIOJIFFKJKG)
	{
		return ((::System::Int32(*)(::EIECCEIPLNF*, ::System::Nullable_1<::System::Int32>, ::System::Predicate_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MINKPDMNKOP_GAHAJIIBHGC_OFFSET))(HINBGFBCNKN, HCNMCJFEHOG, OIOJIFFKJKG);
	}
};
