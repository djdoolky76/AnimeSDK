#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/COMDBNFOJOF.h"

class AEKFNOGAFGL;
class LKKINILIBMH;

#define KBPPNPIPIME_NOFEOCMDMID_CGHIABPFCLG_OFFSET UNITYSDK_OFFSET(0x15B404B0)
#define KBPPNPIPIME_NOFEOCMDMID__CTOR_OFFSET UNITYSDK_OFFSET(0x15B404A0)

inline static constexpr unsigned int KBPPNPIPIME_NOFEOCMDMID_TypeDefinitionIndex = 46604;

class KBPPNPIPIME_NOFEOCMDMID : public ::System::Object
{
public:
	::LKKINILIBMH* OIAEEBBOOOC; // 0x10
	::System::Int32 OCALJOFKOIG; // 0x18
	::System::Boolean HPOOIEONDAL; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPPNPIPIME_NOFEOCMDMID__CTOR_OFFSET))(this);
	}

	::AEKFNOGAFGL* CGHIABPFCLG(::COMDBNFOJOF DFAEJKIBHIJ)
	{
		return ((::AEKFNOGAFGL*(*)(::PVOID, ::COMDBNFOJOF))((::PBYTE)hIl2Cpp + KBPPNPIPIME_NOFEOCMDMID_CGHIABPFCLG_OFFSET))(this, DFAEJKIBHIJ);
	}
};
