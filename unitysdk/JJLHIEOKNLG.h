#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/MonsterIDType.h"
#include "unitysdk/PLJBGMOLEMP.h"
#include "unitysdk/System/Object.h"

class NDGEPAAGOLP;

#define JJLHIEOKNLG_EKLNMPBGMLN_OFFSET UNITYSDK_OFFSET(0x163D4AC0)
#define JJLHIEOKNLG_IFNDMGHMGFP_OFFSET UNITYSDK_OFFSET(0x163D4B10)

inline static constexpr unsigned int JJLHIEOKNLG_TypeDefinitionIndex = 43012;

class JJLHIEOKNLG : public ::System::Object
{
public:
	static ::PLJBGMOLEMP EKLNMPBGMLN(::NDGEPAAGOLP* HBJOMBHDEDL)
	{
		return ((::PLJBGMOLEMP(*)(::NDGEPAAGOLP*))((::PBYTE)hIl2Cpp + JJLHIEOKNLG_EKLNMPBGMLN_OFFSET))(HBJOMBHDEDL);
	}

	static ::MoleMole::FlowCanvas::Nodes::MonsterIDType IFNDMGHMGFP(::NDGEPAAGOLP* HBJOMBHDEDL)
	{
		return ((::MoleMole::FlowCanvas::Nodes::MonsterIDType(*)(::NDGEPAAGOLP*))((::PBYTE)hIl2Cpp + JJLHIEOKNLG_IFNDMGHMGFP_OFFSET))(HBJOMBHDEDL);
	}
};
