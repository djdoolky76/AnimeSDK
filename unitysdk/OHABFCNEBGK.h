#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FCKGKAJAJGB.h"
#include "unitysdk/HHFANAPAEEF.h"
#include "unitysdk/LFGALKCAMLL.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }
template <typename T1, typename T2> class HAGNFGOMEKJ_2;
template <typename T> class IBLJFDHIHBA_1;

#define OHABFCNEBGK_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x7C4C50)
#define OHABFCNEBGK_LEPBCKIBIHF_OFFSET UNITYSDK_OFFSET(0x14D21D10)
#define OHABFCNEBGK_NFBDHEKJAIB_OFFSET UNITYSDK_OFFSET(0x7C4C60)

inline static constexpr unsigned int OHABFCNEBGK_TypeDefinitionIndex = 44743;

struct alignas(4) OHABFCNEBGK
{
	::System::Boolean CLGJDFILACJ(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::LFGALKCAMLL>*& BNAKMKLJMJN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::LFGALKCAMLL>*&))((::PBYTE)hIl2Cpp + OHABFCNEBGK_CLGJDFILACJ_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, BNAKMKLJMJN);
	}

	::System::Boolean NFBDHEKJAIB(::System::Single& JIFKLPMPILA, ::MoleMole::EntityHandle& BKPCDAMPGJF, ::IBLJFDHIHBA_1<::LFGALKCAMLL>*& HGOGEJEAELE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::MoleMole::EntityHandle&, ::IBLJFDHIHBA_1<::LFGALKCAMLL>*&))((::PBYTE)hIl2Cpp + OHABFCNEBGK_NFBDHEKJAIB_OFFSET))(this, JIFKLPMPILA, BKPCDAMPGJF, HGOGEJEAELE);
	}

	static ::System::Boolean LEPBCKIBIHF(::MoleMole::EntityHandle& BKPCDAMPGJF, ::UnityEngine::Transform* AMHGPCMBFPL, ::HAGNFGOMEKJ_2<::HHFANAPAEEF, ::FCKGKAJAJGB>* PHENALNPCFJ, ::UnityEngine::Vector3 EIDGBCBDOMK, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle&, ::UnityEngine::Transform*, ::HAGNFGOMEKJ_2<::HHFANAPAEEF, ::FCKGKAJAJGB>*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + OHABFCNEBGK_LEPBCKIBIHF_OFFSET))(BKPCDAMPGJF, AMHGPCMBFPL, PHENALNPCFJ, EIDGBCBDOMK, JIFKLPMPILA);
	}
};
