#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACIKHGAODOC;
namespace System { class String; }

#define BCELDHGNELH_PFDHEGPGGMN_NCEBBJMHJNI_OFFSET UNITYSDK_OFFSET(0x13AA7C20)
#define BCELDHGNELH_PFDHEGPGGMN__CTOR_OFFSET UNITYSDK_OFFSET(0x13AA7C10)

inline static constexpr unsigned int BCELDHGNELH_PFDHEGPGGMN_TypeDefinitionIndex = 45576;

class BCELDHGNELH_PFDHEGPGGMN : public ::System::Object
{
public:
	::System::String* BDNCCLAMFDK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCELDHGNELH_PFDHEGPGGMN__CTOR_OFFSET))(this);
	}

	::System::Boolean NCEBBJMHJNI(::ACIKHGAODOC* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::ACIKHGAODOC*))((::PBYTE)hIl2Cpp + BCELDHGNELH_PFDHEGPGGMN_NCEBBJMHJNI_OFFSET))(this, HBJOMBHDEDL);
	}
};
