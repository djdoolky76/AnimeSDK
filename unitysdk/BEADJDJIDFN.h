#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NFKOPHKLHHG.h"

class BAAIFOCOGDJ;
class KELGNAHBBLK;
class MJPHIMPPGOE;
class MLKBOLKEICN;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BEADJDJIDFN_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1F497B90)
#define BEADJDJIDFN_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1F4978E0)
#define BEADJDJIDFN_DNBKFAENJAO_OFFSET UNITYSDK_OFFSET(0x1F497630)
#define BEADJDJIDFN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F497EB0)
#define BEADJDJIDFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4975A0)

inline static constexpr unsigned int BEADJDJIDFN_TypeDefinitionIndex = 97611;

class BEADJDJIDFN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::KELGNAHBBLK*>*>* LCHDKJAJJDG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEADJDJIDFN__CTOR_OFFSET))(this);
	}

	::System::Void DNBKFAENJAO(::System::Int32 CJNEFKDGCDC, ::NFKOPHKLHHG KDGLIEKCDJB, ::MLKBOLKEICN* GOFMHBMIAJO, ::BAAIFOCOGDJ* AENKGJDGGCL, ::MJPHIMPPGOE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NFKOPHKLHHG, ::MLKBOLKEICN*, ::BAAIFOCOGDJ*, ::MJPHIMPPGOE*))((::PBYTE)hIl2Cpp + BEADJDJIDFN_DNBKFAENJAO_OFFSET))(this, CJNEFKDGCDC, KDGLIEKCDJB, GOFMHBMIAJO, AENKGJDGGCL, JFOCNGJBBPF);
	}

	::System::Void CLGJDFILACJ(::System::Int32 CJNEFKDGCDC, ::NFKOPHKLHHG KDGLIEKCDJB, ::MLKBOLKEICN* GOFMHBMIAJO, ::BAAIFOCOGDJ* AENKGJDGGCL, ::MJPHIMPPGOE* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::NFKOPHKLHHG, ::MLKBOLKEICN*, ::BAAIFOCOGDJ*, ::MJPHIMPPGOE*))((::PBYTE)hIl2Cpp + BEADJDJIDFN_CLGJDFILACJ_OFFSET))(this, CJNEFKDGCDC, KDGLIEKCDJB, GOFMHBMIAJO, AENKGJDGGCL, JFOCNGJBBPF);
	}

	::System::Void CBKLCIHLEOA(::KELGNAHBBLK* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::KELGNAHBBLK*))((::PBYTE)hIl2Cpp + BEADJDJIDFN_CBKLCIHLEOA_OFFSET))(this, AHNPJOCMLEI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEADJDJIDFN_MJPNJNDNLIE_OFFSET))(this);
	}
};
