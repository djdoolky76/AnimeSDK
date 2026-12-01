#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GPHBBJEAELA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFMLGGKEGAA_BOCFCPJPMFN_OFFSET UNITYSDK_OFFSET(0x174E8610)
#define DFMLGGKEGAA_JKDDLKGHGJK_OFFSET UNITYSDK_OFFSET(0x174E8600)
#define DFMLGGKEGAA__CTOR_OFFSET UNITYSDK_OFFSET(0x174E85F0)

inline static constexpr unsigned int DFMLGGKEGAA_TypeDefinitionIndex = 16577;

class DFMLGGKEGAA : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GPHBBJEAELA*>* DNDAGDNAEJJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMLGGKEGAA__CTOR_OFFSET))(this);
	}

	::System::Void JKDDLKGHGJK(::System::Collections::Generic::List_1<::GPHBBJEAELA*>* CGPGBNABNHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GPHBBJEAELA*>*))((::PBYTE)hIl2Cpp + DFMLGGKEGAA_JKDDLKGHGJK_OFFSET))(this, CGPGBNABNHC);
	}

	::System::Collections::Generic::List_1<::GPHBBJEAELA*>* BOCFCPJPMFN()
	{
		return ((::System::Collections::Generic::List_1<::GPHBBJEAELA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMLGGKEGAA_BOCFCPJPMFN_OFFSET))(this);
	}
};
