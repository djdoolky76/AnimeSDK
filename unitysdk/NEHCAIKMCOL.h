#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEHCAIKMCOL_MMEBIOEKKOC.h"
#include "unitysdk/System/Object.h"

#define NEHCAIKMCOL_LIJIMKPFAJF_1_OFFSET UNITYSDK_OFFSET(0x135499E0)
#define NEHCAIKMCOL_LIJIMKPFAJF_OFFSET UNITYSDK_OFFSET(0x13549950)

inline static constexpr unsigned int NEHCAIKMCOL_TypeDefinitionIndex = 63062;

class NEHCAIKMCOL : public ::System::Object
{
public:
	static ::System::Boolean LIJIMKPFAJF(::System::Int32 GFFMHPMPOKP, ::NEHCAIKMCOL_MMEBIOEKKOC DCBKODBLKJL, ::System::Int32 FHEHEFOJONP)
	{
		return ((::System::Boolean(*)(::System::Int32, ::NEHCAIKMCOL_MMEBIOEKKOC, ::System::Int32))((::PBYTE)hIl2Cpp + NEHCAIKMCOL_LIJIMKPFAJF_OFFSET))(GFFMHPMPOKP, DCBKODBLKJL, FHEHEFOJONP);
	}

	static ::System::Boolean LIJIMKPFAJF_1(::System::Int32 GFFMHPMPOKP, ::System::Int32 DCBKODBLKJL, ::System::Int32 FHEHEFOJONP)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NEHCAIKMCOL_LIJIMKPFAJF_1_OFFSET))(GFFMHPMPOKP, DCBKODBLKJL, FHEHEFOJONP);
	}
};
