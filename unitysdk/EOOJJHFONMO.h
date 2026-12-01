#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPIDPKFPJJN.h"
#include "unitysdk/NDJMLGEEHAC.h"

class DFKLLNMHNFH;
class HCKEPFJOLJB;
class PDPEPBIADNM;
namespace System { class String; }
template <typename T> class KNKGFOKEBLI_1;
template <typename T> class OFFOKECEPFF_1;

#define EOOJJHFONMO_HGGAKOFPLDB_OFFSET UNITYSDK_OFFSET(0x17738C80)
#define EOOJJHFONMO_NEEGIGDBNDN_OFFSET UNITYSDK_OFFSET(0x177392D0)
#define EOOJJHFONMO_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17738B60)
#define EOOJJHFONMO__CTOR_OFFSET UNITYSDK_OFFSET(0x17738C70)

inline static constexpr unsigned int EOOJJHFONMO_TypeDefinitionIndex = 56640;

class EOOJJHFONMO : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Int32>* NKDFPOPCPEK; // 0x88
	::OFFOKECEPFF_1<::System::UInt64>* IJCJNAFIPGJ; // 0x90
	::OFFOKECEPFF_1<::System::String*>* NOJFFLLOKAC; // 0x98
	::KNKGFOKEBLI_1<::DFKLLNMHNFH*>* DLCLPGOCCHL; // 0xA0
	::OFFOKECEPFF_1<::IPIDPKFPJJN>* HOGBGHHADNN; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOJJHFONMO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOJJHFONMO_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void HGGAKOFPLDB(::PDPEPBIADNM* IBMCNDIFEPH, ::HCKEPFJOLJB* DGLDDFLFJIE)
	{
		return ((::System::Void(*)(::PVOID, ::PDPEPBIADNM*, ::HCKEPFJOLJB*))((::PBYTE)hIl2Cpp + EOOJJHFONMO_HGGAKOFPLDB_OFFSET))(this, IBMCNDIFEPH, DGLDDFLFJIE);
	}

	::HCKEPFJOLJB* NEEGIGDBNDN()
	{
		return ((::HCKEPFJOLJB*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOOJJHFONMO_NEEGIGDBNDN_OFFSET))(this);
	}
};
